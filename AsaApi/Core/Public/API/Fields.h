#pragma once

#define WIN32_LEAN_AND_MEAN
#include <Windows.h>
#include <string>
#include <utility>
#include <type_traits>
#include <cstring>
#include <memory>
#include <new>
#include <stdexcept>
#include <atomic>
#include <string_view>

#include "Base.h"

namespace AsaApi::detail
{
	struct FieldOffset { DWORD64 value; };
	struct FunctionAddress { LPVOID value; const char* name = nullptr; };
	struct DataAddress { LPVOID value; };
	struct BitFieldKey
	{
		const BitField& (*resolve)();
		const char* legacy_name;
	};

	inline LPVOID RequireNativeFunction(LPVOID address, std::string_view name)
	{
		if (address == nullptr)
			throw std::runtime_error("Native function unavailable: " + std::string(name));
		return address;
	}

	template <LPVOID (*Resolve)(const std::string&)>
	inline LPVOID ResolveAddress(std::atomic<LPVOID>& cache, const char* name)
	{
		auto address = cache.load(std::memory_order_relaxed);
		if (address == nullptr)
		{
			address = Resolve(name);
			if (address != nullptr)
				cache.store(address, std::memory_order_relaxed);
		}
		return address;
	}
}

// Used with literal names in SDK accessors. The dumper offsets are fixed for the
// process lifetime, and the cached field offset is always relative to the object.
#define ASAAPI_CACHED_FIELD(name) [] { \
	static const ::AsaApi::detail::FieldOffset offset{::GetAddress(static_cast<const void*>(nullptr), name)}; \
	return offset; \
}()

#define ASAAPI_CACHED_FUNCTION(name) [] { \
	static std::atomic<LPVOID> cache{nullptr}; \
	return ::AsaApi::detail::FunctionAddress{::AsaApi::detail::ResolveAddress<&::GetAddress>(cache, name), name}; \
}()

#define ASAAPI_CACHED_DATA(name) [] { \
	static std::atomic<LPVOID> cache{nullptr}; \
	return ::AsaApi::detail::DataAddress{::AsaApi::detail::ResolveAddress<&::GetDataAddress>(cache, name)}; \
}()

template <typename RT, typename... ArgsTypes, typename... Args>
RT NativeCall(const void* _this, const std::string& func_name, Args&&... args)
{
	return static_cast<RT(__fastcall*)(DWORD64, ArgsTypes ...)>(AsaApi::detail::RequireNativeFunction(GetAddress(func_name), func_name))(
		reinterpret_cast<DWORD64>(_this), std::forward<Args>(args)...);
}

template <typename RT, typename... ArgsTypes, typename... Args>
RT NativeCall(void* _this, const std::string& func_name, Args&&... args)
{
	return static_cast<RT(__fastcall*)(DWORD64, ArgsTypes ...)>(AsaApi::detail::RequireNativeFunction(GetAddress(func_name), func_name))(
		reinterpret_cast<DWORD64>(_this), std::forward<Args>(args)...);
}

template <typename RT, typename... ArgsTypes, typename... Args>
RT NativeCall(nullptr_t, const std::string& funcName, Args&&... args)
{
	return static_cast<RT(__fastcall*)(ArgsTypes ...)>(AsaApi::detail::RequireNativeFunction(GetAddress(funcName), funcName))(std::forward<Args>(args)...);
}

template <typename RT>
RT GetNativeField(const void* _this, const std::string& field_name)
{
	return *reinterpret_cast<RT*>(GetAddress(_this, field_name));
}

template <typename RT>
RT GetNativePointerField(const void* _this, const std::string& field_name)
{
	return reinterpret_cast<RT>(GetAddress(_this, field_name));
}

template <typename RT>
RT GetNativeDataPointerField(const std::string& field_name)
{
	return reinterpret_cast<RT>(GetDataAddress(field_name));
}

template <typename RT, typename... ArgsTypes, typename... Args>
RT NativeCall(const void* object, AsaApi::detail::FunctionAddress address, Args&&... args)
{
	using Function = RT(__fastcall*)(DWORD64, ArgsTypes...);
	return static_cast<Function>(AsaApi::detail::RequireNativeFunction(address.value, address.name ? address.name : "<unknown>"))(reinterpret_cast<DWORD64>(object), std::forward<Args>(args)...);
}

template <typename RT, typename... ArgsTypes, typename... Args>
RT NativeCall(nullptr_t, AsaApi::detail::FunctionAddress address, Args&&... args)
{
	using Function = RT(__fastcall*)(ArgsTypes...);
	return static_cast<Function>(AsaApi::detail::RequireNativeFunction(address.value, address.name ? address.name : "<unknown>"))(std::forward<Args>(args)...);
}

template <typename RT>
RT GetNativePointerField(const void* object, AsaApi::detail::FieldOffset field)
{
	return reinterpret_cast<RT>(reinterpret_cast<DWORD64>(object) + field.value);
}

template <typename RT>
RT GetNativeField(const void* object, AsaApi::detail::FieldOffset field)
{
	return *GetNativePointerField<RT*>(object, field);
}

template <typename RT>
RT GetNativeDataPointerField(AsaApi::detail::DataAddress address)
{
	return reinterpret_cast<RT>(address.value);
}

namespace AsaApi::detail
{
    inline void ValidateBitFieldMetadata(const BitField& field, const std::string& key)
    {
        if (field.length == 0 || field.length > 8 || field.num_bits == 0 || field.num_bits > 64 ||
            field.bit_position >= 64 || field.bit_position + field.num_bits > field.length * 8)
            throw std::runtime_error("Invalid bitfield metadata: " + key);
    }

    inline BitField ResolveBitField(const char* name)
    {
        const auto relative = GetBitField(static_cast<const void*>(nullptr), name);
        ValidateBitFieldMetadata(relative, name);
        return relative;
    }

    inline BitField BitFieldAt(const void* object, BitField relative)
    {
        relative.offset += reinterpret_cast<DWORD64>(object);
        return relative;
    }

    template <typename RT>
    RT ReadBitField(const BitField& field)
    {
        const auto first_byte = field.bit_position / 8;
        const auto shift = field.bit_position % 8;
        const auto byte_count = (shift + field.num_bits + 7) / 8;
        unsigned long long storage = 0;
        std::memcpy(&storage, reinterpret_cast<const unsigned char*>(field.offset) + first_byte, byte_count);
        const auto mask = ~0ULL >> (64 - field.num_bits);
        auto value = (storage >> shift) & mask;
        if constexpr (std::is_integral_v<RT> && std::is_signed_v<RT>)
        {
            if (field.num_bits < 64 && (value & (1ULL << (field.num_bits - 1))))
                value |= ~mask;
        }
        return static_cast<RT>(value);
    }

    template <typename RT>
    void WriteBitField(const BitField& field, RT new_value)
    {
        const auto first_byte = field.bit_position / 8;
        const auto shift = field.bit_position % 8;
        const auto byte_count = (shift + field.num_bits + 7) / 8;
        auto* bytes = reinterpret_cast<unsigned char*>(field.offset) + first_byte;
        unsigned long long storage = 0;
        std::memcpy(&storage, bytes, byte_count);
        const auto mask = ~0ULL >> (64 - field.num_bits);
        storage = (storage & ~(mask << shift)) | ((static_cast<unsigned long long>(new_value) & mask) << shift);
        std::memcpy(bytes, &storage, byte_count);
    }
}

template <typename RT, typename T>
RT GetNativeBitField(const LPVOID object, const std::string& field_name)
{
    const auto field = GetBitField(object, field_name);
    AsaApi::detail::ValidateBitFieldMetadata(field, field_name);
    return AsaApi::detail::ReadBitField<RT>(field);
}

template <typename RT, typename T>
void SetNativeBitField(LPVOID object, const std::string& field_name, RT value)
{
    const auto field = GetBitField(object, field_name);
    AsaApi::detail::ValidateBitFieldMetadata(field, field_name);
    AsaApi::detail::WriteBitField(field, value);
}

template <typename RT, typename T>
RT GetNativeBitField(const LPVOID object, AsaApi::detail::BitFieldKey field)
{
    return AsaApi::detail::ReadBitField<RT>(AsaApi::detail::BitFieldAt(object, field.resolve()));
}

template <typename RT, typename T>
void SetNativeBitField(LPVOID object, AsaApi::detail::BitFieldKey field, RT value)
{
    AsaApi::detail::WriteBitField(AsaApi::detail::BitFieldAt(object, field.resolve()), value);
}

#define ASAAPI_CACHED_BITFIELD(name) ::AsaApi::detail::BitFieldKey{ \
    []() -> const BitField& { \
        static const BitField field = ::AsaApi::detail::ResolveBitField(name); \
        return field; \
    }, ::AsaApi::detail::IsLegacyBoolean(name) ? name : nullptr \
}


template <typename T, size_t size>
class FieldArray
{
public:
	FieldArray(void* parent, const std::string& field_name)
		: value_(GetNativePointerField<T*>(parent, field_name))
	{

	}

	FieldArray(void* parent, AsaApi::detail::FieldOffset field)
		: value_(GetNativePointerField<T*>(parent, field))
	{
	}

	T* operator()()
	{
		return value_;
	}

	FieldArray& operator=(const T& other) = delete;

	static size_t GetSize()
	{
		return size;
	}

private:
	T* value_;
};

template <typename T>
class DataValue
{
public:
	DataValue(const std::string& field_name)
		: value_(GetNativeDataPointerField<T*>(field_name))
	{
	}

	DataValue(AsaApi::detail::DataAddress address)
		: value_(GetNativeDataPointerField<T*>(address))
	{
	}

	T& operator()() const
	{
		return *value_;
	}

	DataValue& operator=(const T& other)
	{
		*value_ = other;
		return *this;
	}

	T& Get() const
	{
		return *value_;
	}

	void Set(const T& other)
	{
		*value_ = other;
	}

private:
	T* value_;
};

#include "LegacyBooleanFields.h"

template <typename RT, typename T>
class BitFieldValue
{
public:
	BitFieldValue(void* parent, std::string field_name)
		: parent_(parent), field_name_(std::move(field_name))
	{
	}

	BitFieldValue(void* parent, AsaApi::detail::BitFieldKey field) : parent_(parent), resolve_(field.resolve)
	{
		if constexpr (std::is_same_v<RT, bool>)
		{
			if (field.legacy_name != nullptr)
			{
				resolve_ = nullptr;
				field_name_ = field.legacy_name;
			}
		}
	}

	RT operator()() const { return Get(); }

	BitFieldValue& operator=(RT other)
	{
		Set(other);
		return *this;
	}

	RT Get() const
	{
		if (resolve_)
			return AsaApi::detail::ReadBitField<RT>(AsaApi::detail::BitFieldAt(parent_, resolve_()));

		if constexpr (std::is_same_v<RT, bool>)
		{
			bool value;
			if (AsaApi::detail::ReadLegacyBoolean(parent_, field_name_, value))
				return value;
		}
		return GetNativeBitField<RT, T>(parent_, field_name_);
	}

	void Set(RT other)
	{
		if (resolve_)
		{
			AsaApi::detail::WriteBitField(AsaApi::detail::BitFieldAt(parent_, resolve_()), other);
			return;
		}

		if constexpr (std::is_same_v<RT, bool>)
			if (AsaApi::detail::WriteLegacyBoolean(parent_, field_name_, other))
				return;
		SetNativeBitField<RT, T>(parent_, field_name_, other);
	}

private:
	void* parent_;
	const BitField& (*resolve_)() = nullptr;
	std::string field_name_;
};
