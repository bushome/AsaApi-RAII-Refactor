#pragma once
#include "BulkForward.h"
#include <API/UE/Math/BoxSphereBounds.h>
#include "UMeshComponent.h"

struct UGeometryCacheComponent : public UMeshComponent
{
public:
	UGeometryCacheComponent() = delete;
	~UGeometryCacheComponent() = delete;
	UGeometryCacheComponent(const UGeometryCacheComponent&) = delete;
	UGeometryCacheComponent& operator=(const UGeometryCacheComponent&) = delete;
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("UGeometryCacheComponent"); }

	bool& bRunningField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UGeometryCacheComponent.bRunning")); }
	bool& bLoopingField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UGeometryCacheComponent.bLooping")); }
	bool& bInterpolateFramesField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UGeometryCacheComponent.bInterpolateFrames")); }
	bool& bExtrapolateFramesField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UGeometryCacheComponent.bExtrapolateFrames")); }
	float& StartTimeOffsetField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UGeometryCacheComponent.StartTimeOffset")); }
	float& PlaybackSpeedField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UGeometryCacheComponent.PlaybackSpeed")); }
	float& MotionVectorScaleField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UGeometryCacheComponent.MotionVectorScale")); }
	int& NumTracksField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("UGeometryCacheComponent.NumTracks")); }
	float& ElapsedTimeField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UGeometryCacheComponent.ElapsedTime")); }
	UE::Math::TBoxSphereBounds<double, double>& LocalBoundsField() { return *GetNativePointerField<UE::Math::TBoxSphereBounds<double, double>*>(this, ASAAPI_CACHED_FIELD("UGeometryCacheComponent.LocalBounds")); }
	float& PlayDirectionField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UGeometryCacheComponent.PlayDirection")); }
	float& DurationField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UGeometryCacheComponent.Duration")); }
	bool& bManualTickField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UGeometryCacheComponent.bManualTick")); }
	bool& bOverrideWireframeColorField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UGeometryCacheComponent.bOverrideWireframeColor")); }
	FLinearColor& WireframeOverrideColorField() { return *GetNativePointerField<FLinearColor*>(this, ASAAPI_CACHED_FIELD("UGeometryCacheComponent.WireframeOverrideColor")); }
	float GetDuration() { return NativeCall<float>(this, ASAAPI_CACHED_FUNCTION("UGeometryCacheComponent.GetDuration()")); }
	TArray<FName, TSizedDefaultAllocator<32> >* GetMaterialSlotNames(TArray<FName, TSizedDefaultAllocator<32> >* result) { return NativeCall<TArray<FName, TSizedDefaultAllocator<32> >*, TArray<FName, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FUNCTION("UGeometryCacheComponent.GetMaterialSlotNames()"), result); }
	int GetMaterialIndex(FName MaterialSlotName) { return NativeCall<int, FName>(this, ASAAPI_CACHED_FUNCTION("UGeometryCacheComponent.GetMaterialIndex(FName)"), MaterialSlotName); }
	void SetupTrackData() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UGeometryCacheComponent.SetupTrackData()")); }
	void TickComponent(float DeltaTime, ELevelTick TickType, FActorComponentTickFunction* ThisTickFunction) { NativeCall<void, float, ELevelTick, FActorComponentTickFunction*>(this, ASAAPI_CACHED_FUNCTION("UGeometryCacheComponent.TickComponent(float,ELevelTick,FActorComponentTickFunction*)"), DeltaTime, TickType, ThisTickFunction); }
	FPrimitiveSceneProxy* CreateSceneProxy() { return NativeCall<FPrimitiveSceneProxy*>(this, ASAAPI_CACHED_FUNCTION("UGeometryCacheComponent.CreateSceneProxy()")); }
	void TickAtThisTime(float Time, bool bInIsRunning, bool bInBackwards, bool bInIsLooping) { NativeCall<void, float, bool, bool, bool>(this, ASAAPI_CACHED_FUNCTION("UGeometryCacheComponent.TickAtThisTime(float,bool,bool,bool)"), Time, bInIsRunning, bInBackwards, bInIsLooping); }
	UMaterialInterface* GetMaterial(int MaterialIndex) { return NativeCall<UMaterialInterface*, int>(this, ASAAPI_CACHED_FUNCTION("UGeometryCacheComponent.GetMaterial(int)"), MaterialIndex); }
	bool SetGeometryCache(UGeometryCache* NewGeomCache) { return NativeCall<bool, UGeometryCache*>(this, ASAAPI_CACHED_FUNCTION("UGeometryCacheComponent.SetGeometryCache(UGeometryCache*)"), NewGeomCache); }
	void PostLoad() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UGeometryCacheComponent.PostLoad()")); }
	void BeginDestroy() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UGeometryCacheComponent.BeginDestroy()")); }
	int GetNumMaterials() { return NativeCall<int>(this, ASAAPI_CACHED_FUNCTION("UGeometryCacheComponent.GetNumMaterials()")); }
	bool IsPlayingReversed() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UGeometryCacheComponent.IsPlayingReversed()")); }
	UGeometryCache* GetGeometryCache() { return NativeCall<UGeometryCache*>(this, ASAAPI_CACHED_FUNCTION("UGeometryCacheComponent.GetGeometryCache()")); }
	void OnRegister() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UGeometryCacheComponent.OnRegister()")); }
	void FinishDestroy() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UGeometryCacheComponent.FinishDestroy()")); }
	bool IsMaterialSlotNameValid(FName MaterialSlotName) { return NativeCall<bool, FName>(this, ASAAPI_CACHED_FUNCTION("UGeometryCacheComponent.IsMaterialSlotNameValid(FName)"), MaterialSlotName); }
	bool UpdateTrackSection(int TrackIndex, float Time) { return NativeCall<bool, int, float>(this, ASAAPI_CACHED_FUNCTION("UGeometryCacheComponent.UpdateTrackSection(int,float)"), TrackIndex, Time); }
	static UClass* StaticClass() { return AsaApi::ResolveClass("UGeometryCacheComponent"); }
	bool GetManualTick() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UGeometryCacheComponent.GetManualTick()")); }
	void OnUnregister() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UGeometryCacheComponent.OnUnregister()")); }
	void SetManualTick(bool bInManualTick) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("UGeometryCacheComponent.SetManualTick(bool)"), bInManualTick); }
	float GetAnimationTime() { return NativeCall<float>(this, ASAAPI_CACHED_FUNCTION("UGeometryCacheComponent.GetAnimationTime()")); }
	void JumpAnimationToTime(float Time, bool bInIsRunning, bool bInBackwards, bool bInIsLooping) { NativeCall<void, float, bool, bool, bool>(this, ASAAPI_CACHED_FUNCTION("UGeometryCacheComponent.JumpAnimationToTime(float,bool,bool,bool)"), Time, bInIsRunning, bInBackwards, bInIsLooping); }
	void ReleaseResources() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UGeometryCacheComponent.ReleaseResources()")); }
	void UpdateLocalBounds() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UGeometryCacheComponent.UpdateLocalBounds()")); }
	bool IsLooping() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UGeometryCacheComponent.IsLooping()")); }
	void ResetAnimationTime() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UGeometryCacheComponent.ResetAnimationTime()")); }
};
