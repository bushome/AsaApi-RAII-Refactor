#pragma once
#include "BulkForward.h"
#include "AActor.h"

struct ACineCameraAttachMount : public AActor
{
public:
	ACineCameraAttachMount() = delete;
	~ACineCameraAttachMount() = delete;
	ACineCameraAttachMount(const ACineCameraAttachMount&) = delete;
	ACineCameraAttachMount& operator=(const ACineCameraAttachMount&) = delete;
	static UClass* StaticClass() { return AsaApi::ResolveClass("ACineCameraAttachMount"); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("ACineCameraAttachMount"); }

	FName& TargetSocketField() { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("ACineCameraAttachMount.TargetSocket")); }
	FTransformFilter& TransformFilterField() { return *GetNativePointerField<FTransformFilter*>(this, ASAAPI_CACHED_FIELD("ACineCameraAttachMount.TransformFilter")); }
	bool& bEnableLocationLagField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("ACineCameraAttachMount.bEnableLocationLag")); }
	bool& bEnableRotationLagField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("ACineCameraAttachMount.bEnableRotationLag")); }
	float& LocationLagSpeedField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("ACineCameraAttachMount.LocationLagSpeed")); }
	float& RotationLagSpeedField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("ACineCameraAttachMount.RotationLagSpeed")); }
	bool& bConstraintUpdatedField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("ACineCameraAttachMount.bConstraintUpdated")); }
	UTickableParentConstraint* GetConstraint() { return NativeCall<UTickableParentConstraint*>(this, ASAAPI_CACHED_FUNCTION("ACineCameraAttachMount.GetConstraint()")); }
	void Tick(float DeltaTime) { NativeCall<void, float>(this, ASAAPI_CACHED_FUNCTION("ACineCameraAttachMount.Tick(float)"), DeltaTime); }
	bool ShouldTickIfViewportsOnly() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("ACineCameraAttachMount.ShouldTickIfViewportsOnly()")); }
	USceneComponent* GetDefaultAttachComponent() { return NativeCall<USceneComponent*>(this, ASAAPI_CACHED_FUNCTION("ACineCameraAttachMount.GetDefaultAttachComponent()")); }
};
