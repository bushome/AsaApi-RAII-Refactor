#pragma once
#include "BulkForward.h"
#include "AActor.h"

struct ACameraActor : public AActor
{
public:
	ACameraActor() = delete;
	~ACameraActor() = delete;
	ACameraActor(const ACameraActor&) = delete;
	ACameraActor& operator=(const ACameraActor&) = delete;
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("ACameraActor"); }

	TEnumAsByte<EAutoReceiveInput::Type>& AutoActivateForPlayerField() { return *GetNativePointerField<TEnumAsByte<EAutoReceiveInput::Type>*>(this, ASAAPI_CACHED_FIELD("ACameraActor.AutoActivateForPlayer")); }
	TWeakObjectPtr<UCameraAnim, FWeakObjectPtr>& PreviewedCameraAnimField() { return *GetNativePointerField<TWeakObjectPtr<UCameraAnim, FWeakObjectPtr>*>(this, ASAAPI_CACHED_FIELD("ACameraActor.PreviewedCameraAnim")); }
	float& AspectRatio_DEPRECATEDField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("ACameraActor.AspectRatio_DEPRECATED")); }
	float& FOVAngle_DEPRECATEDField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("ACameraActor.FOVAngle_DEPRECATED")); }
	float& PostProcessBlendWeight_DEPRECATEDField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("ACameraActor.PostProcessBlendWeight_DEPRECATED")); }
	FPostProcessSettings& PostProcessSettings_DEPRECATEDField() { return *GetNativePointerField<FPostProcessSettings*>(this, ASAAPI_CACHED_FIELD("ACameraActor.PostProcessSettings_DEPRECATED")); }
	BitFieldValue<bool, unsigned __int32> bConstrainAspectRatio_DEPRECATED() { return { this, ASAAPI_CACHED_BITFIELD("ACameraActor.bConstrainAspectRatio_DEPRECATED")}; }
	USceneComponent* GetDefaultAttachComponent() { return NativeCall<USceneComponent*>(this, ASAAPI_CACHED_FUNCTION("ACameraActor.GetDefaultAttachComponent()")); }
	void BeginPlay() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("ACameraActor.BeginPlay()")); }
	void NotifyCameraCut() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("ACameraActor.NotifyCameraCut()")); }
	int GetAutoActivatePlayerIndex() { return NativeCall<int>(this, ASAAPI_CACHED_FUNCTION("ACameraActor.GetAutoActivatePlayerIndex()")); }
	void Serialize(FArchive& Ar) { NativeCall<void, FArchive&>(this, ASAAPI_CACHED_FUNCTION("ACameraActor.Serialize(FArchive&)"), Ar); }
	static UClass* StaticClass() { return AsaApi::ResolveClass("ACameraActor"); }
};
