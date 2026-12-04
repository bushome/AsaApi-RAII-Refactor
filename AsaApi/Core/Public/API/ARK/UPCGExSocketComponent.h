#pragma once
#include "BulkForward.h"
#include "USceneComponent.h"

struct UPCGExSocketComponent : public USceneComponent
{
public:
	UPCGExSocketComponent() = delete;
	~UPCGExSocketComponent() = delete;
	UPCGExSocketComponent(const UPCGExSocketComponent&) = delete;
	UPCGExSocketComponent& operator=(const UPCGExSocketComponent&) = delete;
	static UClass* StaticClass() { return AsaApi::ResolveClass("UPCGExSocketComponent"); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("UPCGExSocketComponent"); }

	FName& SocketNameField() { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("UPCGExSocketComponent.SocketName")); }
	FString& SocketTagField() { return *GetNativePointerField<FString*>(this, ASAAPI_CACHED_FIELD("UPCGExSocketComponent.SocketTag")); }
	bool& bStripFromExportField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UPCGExSocketComponent.bStripFromExport")); }
	FName GetSocketName_Implementation() { using AsaReturnType = FName; alignas(AsaReturnType) unsigned char AsaReturnBytes[sizeof(AsaReturnType)]; auto* AsaReturnPointer = reinterpret_cast<AsaReturnType*>(AsaReturnBytes); auto* AsaReturnedPointer = NativeCall<AsaReturnType*, AsaReturnType*>(this, ASAAPI_CACHED_FUNCTION("UPCGExSocketComponent.GetSocketName_Implementation()"), AsaReturnPointer); if (AsaReturnedPointer != AsaReturnPointer) throw std::runtime_error("Unexpected native result buffer"); std::unique_ptr<AsaReturnType, void(*)(AsaReturnType*)> AsaReturnOwner(std::launder(AsaReturnPointer), [](AsaReturnType* value) { value->~AsaReturnType(); }); return MoveTemp(*AsaReturnOwner); }
	UE::Math::TTransform<double>* GetSocketTransform_Implementation(UE::Math::TTransform<double>* result) { return NativeCall<UE::Math::TTransform<double>*, UE::Math::TTransform<double>*>(this, ASAAPI_CACHED_FUNCTION("UPCGExSocketComponent.GetSocketTransform_Implementation()"), result); }
	UObject* _getUObject() { return NativeCall<UObject*>(this, ASAAPI_CACHED_FUNCTION("UPCGExSocketComponent._getUObject()")); }
	FString* GetSocketTag_Implementation(FString* result) { return NativeCall<FString*, FString*>(this, ASAAPI_CACHED_FUNCTION("UPCGExSocketComponent.GetSocketTag_Implementation()"), result); }
	bool ShouldStripFromExport_Implementation() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UPCGExSocketComponent.ShouldStripFromExport_Implementation()")); }
};
