#pragma once
#include "UEObjectForward.h"
#include "BulkForward.h"
#include "UObject.h"

struct UStaticMeshSocket : public UObject
{
public:
	UStaticMeshSocket() = delete;
	~UStaticMeshSocket() = delete;
	UStaticMeshSocket(const UStaticMeshSocket&) = delete;
	UStaticMeshSocket& operator=(const UStaticMeshSocket&) = delete;
	static UClass* StaticClass() { return AsaApi::ResolveClass("UStaticMeshSocket"); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("UStaticMeshSocket"); }
	FName& SocketNameField() { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("UStaticMeshSocket.SocketName")); }
	UE::Math::TVector<double>& RelativeLocationField() { return *GetNativePointerField<UE::Math::TVector<double>*>(this, ASAAPI_CACHED_FIELD("UStaticMeshSocket.RelativeLocation")); }
	UE::Math::TRotator<double>& RelativeRotationField() { return *GetNativePointerField<UE::Math::TRotator<double>*>(this, ASAAPI_CACHED_FIELD("UStaticMeshSocket.RelativeRotation")); }
	UE::Math::TVector<double>& RelativeScaleField() { return *GetNativePointerField<UE::Math::TVector<double>*>(this, ASAAPI_CACHED_FIELD("UStaticMeshSocket.RelativeScale")); }
	FString& TagField() { return *GetNativePointerField<FString*>(this, ASAAPI_CACHED_FIELD("UStaticMeshSocket.Tag")); }
	void Serialize(FArchive& Ar) { NativeCall<void, FArchive&>(this, ASAAPI_CACHED_FUNCTION("UStaticMeshSocket.Serialize(FArchive&)"), Ar); }
};
