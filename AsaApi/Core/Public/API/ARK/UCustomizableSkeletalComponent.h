#pragma once
#include "BulkForward.h"
#include "USceneComponent.h"

struct UCustomizableSkeletalComponent : public USceneComponent
{
public:
	UCustomizableSkeletalComponent() = delete;
	~UCustomizableSkeletalComponent() = delete;
	UCustomizableSkeletalComponent(const UCustomizableSkeletalComponent&) = delete;
	UCustomizableSkeletalComponent& operator=(const UCustomizableSkeletalComponent&) = delete;
	static UClass* StaticClass() { return AsaApi::ResolveClass("UCustomizableSkeletalComponent"); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("UCustomizableSkeletalComponent"); }

	int& ComponentIndexField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("UCustomizableSkeletalComponent.ComponentIndex")); }
	FName& ComponentNameField() { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("UCustomizableSkeletalComponent.ComponentName")); }
	bool& bSkipSetReferenceSkeletalMeshField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UCustomizableSkeletalComponent.bSkipSetReferenceSkeletalMesh")); }
	bool& bSkipSetSkeletalMeshOnAttachField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UCustomizableSkeletalComponent.bSkipSetSkeletalMeshOnAttach")); }
	void OnAttachmentChanged() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UCustomizableSkeletalComponent.OnAttachmentChanged()")); }
};
