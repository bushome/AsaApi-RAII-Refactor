#pragma once
#include "BulkForward.h"
#include "AActor.h"

struct ACameraRig_Crane : public AActor
{
public:
	ACameraRig_Crane() = delete;
	~ACameraRig_Crane() = delete;
	ACameraRig_Crane(const ACameraRig_Crane&) = delete;
	ACameraRig_Crane& operator=(const ACameraRig_Crane&) = delete;
	static UClass* StaticClass() { return AsaApi::ResolveClass("ACameraRig_Crane"); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("ACameraRig_Crane"); }

	float& CranePitchField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("ACameraRig_Crane.CranePitch")); }
	float& CraneYawField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("ACameraRig_Crane.CraneYaw")); }
	float& CraneArmLengthField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("ACameraRig_Crane.CraneArmLength")); }
	bool& bLockMountPitchField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("ACameraRig_Crane.bLockMountPitch")); }
	bool& bLockMountYawField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("ACameraRig_Crane.bLockMountYaw")); }
	USceneComponent* GetDefaultAttachComponent() { return NativeCall<USceneComponent*>(this, ASAAPI_CACHED_FUNCTION("ACameraRig_Crane.GetDefaultAttachComponent()")); }
	bool ShouldTickIfViewportsOnly() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("ACameraRig_Crane.ShouldTickIfViewportsOnly()")); }
	void Tick(float DeltaTime) { NativeCall<void, float>(this, ASAAPI_CACHED_FUNCTION("ACameraRig_Crane.Tick(float)"), DeltaTime); }
};
