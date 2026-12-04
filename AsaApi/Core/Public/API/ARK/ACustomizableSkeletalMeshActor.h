#pragma once
#include "BulkForward.h"
#include "ASkeletalMeshActor.h"

struct ACustomizableSkeletalMeshActor : public ASkeletalMeshActor
{
public:
	ACustomizableSkeletalMeshActor() = delete;
	~ACustomizableSkeletalMeshActor() = delete;
	ACustomizableSkeletalMeshActor(const ACustomizableSkeletalMeshActor&) = delete;
	ACustomizableSkeletalMeshActor& operator=(const ACustomizableSkeletalMeshActor&) = delete;
	static UClass* StaticClass() { return AsaApi::ResolveClass("ACustomizableSkeletalMeshActor"); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("ACustomizableSkeletalMeshActor"); }

	bool& bDebugMaterialEnabledField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("ACustomizableSkeletalMeshActor.bDebugMaterialEnabled")); }
	bool& bRemoveDebugMaterialField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("ACustomizableSkeletalMeshActor.bRemoveDebugMaterial")); }
	void SwitchComponentsMaterials(UCustomizableObjectInstance* Instance) { NativeCall<void, UCustomizableObjectInstance*>(this, ASAAPI_CACHED_FUNCTION("ACustomizableSkeletalMeshActor.SwitchComponentsMaterials(UCustomizableObjectInstance*)"), Instance); }
};
