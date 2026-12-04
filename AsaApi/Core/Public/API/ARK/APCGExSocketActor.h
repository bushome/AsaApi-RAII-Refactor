#pragma once
#include "BulkForward.h"
#include "AActor.h"

struct APCGExSocketActor : public AActor
{
public:
	APCGExSocketActor() = delete;
	~APCGExSocketActor() = delete;
	APCGExSocketActor(const APCGExSocketActor&) = delete;
	APCGExSocketActor& operator=(const APCGExSocketActor&) = delete;
	static UClass* StaticClass() { return AsaApi::ResolveClass("APCGExSocketActor"); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("APCGExSocketActor"); }

	FName& SocketNameField() { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("APCGExSocketActor.SocketName")); }
	FString& SocketTagField() { return *GetNativePointerField<FString*>(this, ASAAPI_CACHED_FIELD("APCGExSocketActor.SocketTag")); }
	bool& bStripFromExportField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("APCGExSocketActor.bStripFromExport")); }
	UObject* _getUObject() { return NativeCall<UObject*>(this, ASAAPI_CACHED_FUNCTION("APCGExSocketActor._getUObject()")); }
	FString* GetSocketTag_Implementation(FString* result) { return NativeCall<FString*, FString*>(this, ASAAPI_CACHED_FUNCTION("APCGExSocketActor.GetSocketTag_Implementation()"), result); }
	bool ShouldStripFromExport_Implementation() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("APCGExSocketActor.ShouldStripFromExport_Implementation()")); }
	FName GetSocketName_Implementation() { using AsaReturnType = FName; alignas(AsaReturnType) unsigned char AsaReturnBytes[sizeof(AsaReturnType)]; auto* AsaReturnPointer = reinterpret_cast<AsaReturnType*>(AsaReturnBytes); auto* AsaReturnedPointer = NativeCall<AsaReturnType*, AsaReturnType*>(this, ASAAPI_CACHED_FUNCTION("APCGExSocketActor.GetSocketName_Implementation()"), AsaReturnPointer); if (AsaReturnedPointer != AsaReturnPointer) throw std::runtime_error("Unexpected native result buffer"); std::unique_ptr<AsaReturnType, void(*)(AsaReturnType*)> AsaReturnOwner(std::launder(AsaReturnPointer), [](AsaReturnType* value) { value->~AsaReturnType(); }); return MoveTemp(*AsaReturnOwner); }
	UE::Math::TTransform<double>* GetSocketTransform_Implementation(UE::Math::TTransform<double>* result) { return NativeCall<UE::Math::TTransform<double>*, UE::Math::TTransform<double>*>(this, ASAAPI_CACHED_FUNCTION("APCGExSocketActor.GetSocketTransform_Implementation()"), result); }
};
