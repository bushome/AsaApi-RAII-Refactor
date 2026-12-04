#pragma once
#include "UEObjectForward.h"
#include "BulkForward.h"
#include "UObject.h"

class UBodySetupCore : public UObject
{
public:
	UBodySetupCore() = delete;
	~UBodySetupCore() = delete;
	UBodySetupCore(const UBodySetupCore&) = delete;
	UBodySetupCore& operator=(const UBodySetupCore&) = delete;
	static UClass* StaticClass() { return AsaApi::ResolveClass("UBodySetupCore"); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("UBodySetupCore"); }
	FName& BoneNameField() { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("UBodySetupCore.BoneName")); }
	BitFieldValue<bool, unsigned __int32> bReallyUseTriangleMeshCollisions() { return { this, ASAAPI_CACHED_BITFIELD("UBodySetupCore.bReallyUseTriangleMeshCollisions")}; }
	BitFieldValue<bool, unsigned __int32> bUseLastLODInsteadOfFirstForCollisionMesh() { return { this, ASAAPI_CACHED_BITFIELD("UBodySetupCore.bUseLastLODInsteadOfFirstForCollisionMesh")}; }
	BitFieldValue<bool, unsigned __int32> bUseSecondToLastLODInsteadOfFirstForCollisionMesh() { return { this, ASAAPI_CACHED_BITFIELD("UBodySetupCore.bUseSecondToLastLODInsteadOfFirstForCollisionMesh")}; }
	BitFieldValue<bool, unsigned __int32> bUsesSkelCustomIgnore() { return { this, ASAAPI_CACHED_BITFIELD("UBodySetupCore.bUsesSkelCustomIgnore")}; }
	BitFieldValue<bool, unsigned __int32> bOneWayCollision() { return { this, ASAAPI_CACHED_BITFIELD("UBodySetupCore.bOneWayCollision")}; }
};
