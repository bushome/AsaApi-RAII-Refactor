#pragma once
#include "BulkForward.h"
#include "USceneCaptureComponent.h"

struct USceneCaptureComponentCube : public USceneCaptureComponent
{
public:
	USceneCaptureComponentCube() = delete;
	~USceneCaptureComponentCube() = delete;
	USceneCaptureComponentCube(const USceneCaptureComponentCube&) = delete;
	USceneCaptureComponentCube& operator=(const USceneCaptureComponentCube&) = delete;
	static UClass* StaticClass() { return AsaApi::ResolveClass("USceneCaptureComponentCube"); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("USceneCaptureComponentCube"); }

	bool& bCaptureRotationField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("USceneCaptureComponentCube.bCaptureRotation")); }
	unsigned char& ReflectionTimeSliceFirstField() { return *GetNativePointerField<unsigned char*>(this, ASAAPI_CACHED_FIELD("USceneCaptureComponentCube.ReflectionTimeSliceFirst")); }
	unsigned char& ReflectionTimeSliceCountField() { return *GetNativePointerField<unsigned char*>(this, ASAAPI_CACHED_FIELD("USceneCaptureComponentCube.ReflectionTimeSliceCount")); }
	UReflectionCaptureComponent*& ReflectionComponentField() { return *GetNativePointerField<UReflectionCaptureComponent**>(this, ASAAPI_CACHED_FIELD("USceneCaptureComponentCube.ReflectionComponent")); }
	FPostProcessSettings& PostProcessSettingsField() { return *GetNativePointerField<FPostProcessSettings*>(this, ASAAPI_CACHED_FIELD("USceneCaptureComponentCube.PostProcessSettings")); }
	float& PostProcessBlendWeightField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("USceneCaptureComponentCube.PostProcessBlendWeight")); }
	void CaptureSceneDeferred() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("USceneCaptureComponentCube.CaptureSceneDeferred()")); }
	bool IsCube() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("USceneCaptureComponentCube.IsCube()")); }
	void Serialize(FArchive& Ar) { NativeCall<void, FArchive&>(this, ASAAPI_CACHED_FUNCTION("USceneCaptureComponentCube.Serialize(FArchive&)"), Ar); }
	void CaptureScene() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("USceneCaptureComponentCube.CaptureScene()")); }
	void UpdateSceneCaptureContents(FSceneInterface* Scene, ISceneRenderBuilder& SceneRenderBuilder) { NativeCall<void, FSceneInterface*, ISceneRenderBuilder&>(this, ASAAPI_CACHED_FUNCTION("USceneCaptureComponentCube.UpdateSceneCaptureContents(FSceneInterface*,ISceneRenderBuilder&)"), Scene, SceneRenderBuilder); }
	void OnComponentDestroyed(bool bDestroyingHierarchy) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("USceneCaptureComponentCube.OnComponentDestroyed(bool)"), bDestroyingHierarchy); }
	void SendRenderTransform_Concurrent() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("USceneCaptureComponentCube.SendRenderTransform_Concurrent()")); }
	static void AddReferencedObjects(UObject* InThis, FReferenceCollector& Collector) { NativeCall<void, UObject*, FReferenceCollector&>(nullptr, ASAAPI_CACHED_FUNCTION("USceneCaptureComponentCube.AddReferencedObjects(UObject*,FReferenceCollector&)"), InThis, Collector); }
	void OnRegister() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("USceneCaptureComponentCube.OnRegister()")); }
	void TickComponent(float DeltaTime, ELevelTick TickType, FActorComponentTickFunction* ThisTickFunction) { NativeCall<void, float, ELevelTick, FActorComponentTickFunction*>(this, ASAAPI_CACHED_FUNCTION("USceneCaptureComponentCube.TickComponent(float,ELevelTick,FActorComponentTickFunction*)"), DeltaTime, TickType, ThisTickFunction); }
};
