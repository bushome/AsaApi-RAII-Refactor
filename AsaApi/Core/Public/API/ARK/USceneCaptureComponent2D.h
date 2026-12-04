#pragma once
#include "BulkForward.h"
#include "USceneCaptureComponent.h"

struct USceneCaptureComponent2D : public USceneCaptureComponent
{
public:
	USceneCaptureComponent2D() = delete;
	~USceneCaptureComponent2D() = delete;
	USceneCaptureComponent2D(const USceneCaptureComponent2D&) = delete;
	USceneCaptureComponent2D& operator=(const USceneCaptureComponent2D&) = delete;
	static UClass* StaticClass() { return AsaApi::ResolveClass("USceneCaptureComponent2D"); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("USceneCaptureComponent2D"); }

	TEnumAsByte<ECameraProjectionMode::Type>& ProjectionTypeField() { return *GetNativePointerField<TEnumAsByte<ECameraProjectionMode::Type>*>(this, ASAAPI_CACHED_FIELD("USceneCaptureComponent2D.ProjectionType")); }
	float& FOVAngleField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("USceneCaptureComponent2D.FOVAngle")); }
	float& FirstPersonFieldOfViewField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("USceneCaptureComponent2D.FirstPersonFieldOfView")); }
	float& FirstPersonScaleField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("USceneCaptureComponent2D.FirstPersonScale")); }
	float& OrthoWidthField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("USceneCaptureComponent2D.OrthoWidth")); }
	bool& bAutoCalculateOrthoPlanesField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("USceneCaptureComponent2D.bAutoCalculateOrthoPlanes")); }
	float& AutoPlaneShiftField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("USceneCaptureComponent2D.AutoPlaneShift")); }
	bool& bUpdateOrthoPlanesField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("USceneCaptureComponent2D.bUpdateOrthoPlanes")); }
	bool& bUseCameraHeightAsViewTargetField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("USceneCaptureComponent2D.bUseCameraHeightAsViewTarget")); }
	float& OverscanField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("USceneCaptureComponent2D.Overscan")); }
	FPostProcessSettings& PostProcessSettingsField() { return *GetNativePointerField<FPostProcessSettings*>(this, ASAAPI_CACHED_FIELD("USceneCaptureComponent2D.PostProcessSettings")); }
	float& PostProcessBlendWeightField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("USceneCaptureComponent2D.PostProcessBlendWeight")); }
	float& CustomNearClippingPlaneField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("USceneCaptureComponent2D.CustomNearClippingPlane")); }
	bool& bUseCustomProjectionMatrixField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("USceneCaptureComponent2D.bUseCustomProjectionMatrix")); }
	bool& bUseFauxOrthoViewPosField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("USceneCaptureComponent2D.bUseFauxOrthoViewPos")); }
	bool& bEnableOrthographicTilingField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("USceneCaptureComponent2D.bEnableOrthographicTiling")); }
	int& NumXTilesField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("USceneCaptureComponent2D.NumXTiles")); }
	int& NumYTilesField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("USceneCaptureComponent2D.NumYTiles")); }
	bool& bEnableClipPlaneField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("USceneCaptureComponent2D.bEnableClipPlane")); }
	UE::Math::TVector<double>& ClipPlaneBaseField() { return *GetNativePointerField<UE::Math::TVector<double>*>(this, ASAAPI_CACHED_FIELD("USceneCaptureComponent2D.ClipPlaneBase")); }
	UE::Math::TVector<double>& ClipPlaneNormalField() { return *GetNativePointerField<UE::Math::TVector<double>*>(this, ASAAPI_CACHED_FIELD("USceneCaptureComponent2D.ClipPlaneNormal")); }
	bool& bRenderInMainRendererField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("USceneCaptureComponent2D.bRenderInMainRenderer")); }
	FName& UserSceneTextureBaseColorField() { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("USceneCaptureComponent2D.UserSceneTextureBaseColor")); }
	FName& UserSceneTextureNormalField() { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("USceneCaptureComponent2D.UserSceneTextureNormal")); }
	FName& UserSceneTextureSceneColorField() { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("USceneCaptureComponent2D.UserSceneTextureSceneColor")); }
	int& TileIDField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("USceneCaptureComponent2D.TileID")); }
	const FSceneViewFamily*& MainViewFamilyField() { return *GetNativePointerField<const FSceneViewFamily**>(this, ASAAPI_CACHED_FIELD("USceneCaptureComponent2D.MainViewFamily")); }
	BitFieldValue<bool, unsigned __int32> bOverride_CustomNearClippingPlane() { return { this, ASAAPI_CACHED_BITFIELD("USceneCaptureComponent2D.bOverride_CustomNearClippingPlane")}; }
	BitFieldValue<bool, unsigned __int32> bCameraCutThisFrame() { return { this, ASAAPI_CACHED_BITFIELD("USceneCaptureComponent2D.bCameraCutThisFrame")}; }
	BitFieldValue<bool, unsigned __int32> bEnableFirstPersonFieldOfView() { return { this, ASAAPI_CACHED_BITFIELD("USceneCaptureComponent2D.bEnableFirstPersonFieldOfView")}; }
	BitFieldValue<bool, unsigned __int32> bEnableFirstPersonScale() { return { this, ASAAPI_CACHED_BITFIELD("USceneCaptureComponent2D.bEnableFirstPersonScale")}; }
	BitFieldValue<bool, unsigned __int32> bConsiderUnrenderedOpaquePixelAsFullyTranslucent() { return { this, ASAAPI_CACHED_BITFIELD("USceneCaptureComponent2D.bConsiderUnrenderedOpaquePixelAsFullyTranslucent")}; }
	BitFieldValue<bool, unsigned __int32> bMainViewFamily() { return { this, ASAAPI_CACHED_BITFIELD("USceneCaptureComponent2D.bMainViewFamily")}; }
	BitFieldValue<bool, unsigned __int32> bMainViewResolution() { return { this, ASAAPI_CACHED_BITFIELD("USceneCaptureComponent2D.bMainViewResolution")}; }
	BitFieldValue<bool, unsigned __int32> bMainViewCamera() { return { this, ASAAPI_CACHED_BITFIELD("USceneCaptureComponent2D.bMainViewCamera")}; }
	BitFieldValue<bool, unsigned __int32> bInheritMainViewCameraPostProcessSettings() { return { this, ASAAPI_CACHED_BITFIELD("USceneCaptureComponent2D.bInheritMainViewCameraPostProcessSettings")}; }
	BitFieldValue<bool, unsigned __int32> bIgnoreScreenPercentage() { return { this, ASAAPI_CACHED_BITFIELD("USceneCaptureComponent2D.bIgnoreScreenPercentage")}; }
	static void AddReferencedObjects(UObject* InThis, FReferenceCollector& Collector) { NativeCall<void, UObject*, FReferenceCollector&>(nullptr, ASAAPI_CACHED_FUNCTION("USceneCaptureComponent2D.AddReferencedObjects(UObject*,FReferenceCollector&)"), InThis, Collector); }
	void TickComponent(float DeltaTime, ELevelTick TickType, FActorComponentTickFunction* ThisTickFunction) { NativeCall<void, float, ELevelTick, FActorComponentTickFunction*>(this, ASAAPI_CACHED_FUNCTION("USceneCaptureComponent2D.TickComponent(float,ELevelTick,FActorComponentTickFunction*)"), DeltaTime, TickType, ThisTickFunction); }
	void UpdateSceneCaptureContents(FSceneInterface* Scene, ISceneRenderBuilder& SceneRenderBuilder) { NativeCall<void, FSceneInterface*, ISceneRenderBuilder&>(this, ASAAPI_CACHED_FUNCTION("USceneCaptureComponent2D.UpdateSceneCaptureContents(FSceneInterface*,ISceneRenderBuilder&)"), Scene, SceneRenderBuilder); }
	bool RequiresGameThreadEndOfFrameUpdates() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("USceneCaptureComponent2D.RequiresGameThreadEndOfFrameUpdates()")); }
	void GetCameraView(float DeltaTime, FMinimalViewInfo& OutMinimalViewInfo) { NativeCall<void, float, FMinimalViewInfo&>(this, ASAAPI_CACHED_FUNCTION("USceneCaptureComponent2D.GetCameraView(float,FMinimalViewInfo&)"), DeltaTime, OutMinimalViewInfo); }
	bool Is2D() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("USceneCaptureComponent2D.Is2D()")); }
	void OnComponentDestroyed(bool bDestroyingHierarchy) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("USceneCaptureComponent2D.OnComponentDestroyed(bool)"), bDestroyingHierarchy); }
	void CaptureScene() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("USceneCaptureComponent2D.CaptureScene()")); }
	void OnRegister() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("USceneCaptureComponent2D.OnRegister()")); }
	void CaptureSceneDeferred() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("USceneCaptureComponent2D.CaptureSceneDeferred()")); }
	void Serialize(FArchive& Ar) { NativeCall<void, FArchive&>(this, ASAAPI_CACHED_FUNCTION("USceneCaptureComponent2D.Serialize(FArchive&)"), Ar); }
	void SendRenderTransform_Concurrent() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("USceneCaptureComponent2D.SendRenderTransform_Concurrent()")); }
};
