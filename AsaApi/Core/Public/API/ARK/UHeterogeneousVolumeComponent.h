#pragma once
#include "BulkForward.h"
#include "UMeshComponent.h"

struct UHeterogeneousVolumeComponent : public UMeshComponent
{
public:
	UHeterogeneousVolumeComponent() = delete;
	~UHeterogeneousVolumeComponent() = delete;
	UHeterogeneousVolumeComponent(const UHeterogeneousVolumeComponent&) = delete;
	UHeterogeneousVolumeComponent& operator=(const UHeterogeneousVolumeComponent&) = delete;
	static UClass* StaticClass() { return AsaApi::ResolveClass("UHeterogeneousVolumeComponent"); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("UHeterogeneousVolumeComponent"); }

	float& FrameField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UHeterogeneousVolumeComponent.Frame")); }
	float& FrameRateField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UHeterogeneousVolumeComponent.FrameRate")); }
	float& StartFrameField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UHeterogeneousVolumeComponent.StartFrame")); }
	float& EndFrameField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UHeterogeneousVolumeComponent.EndFrame")); }
	float& StreamingMipBiasField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UHeterogeneousVolumeComponent.StreamingMipBias")); }
	float& StepFactorField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UHeterogeneousVolumeComponent.StepFactor")); }
	float& ShadowStepFactorField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UHeterogeneousVolumeComponent.ShadowStepFactor")); }
	float& ShadowBiasFactorField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UHeterogeneousVolumeComponent.ShadowBiasFactor")); }
	float& LightingDownsampleFactorField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UHeterogeneousVolumeComponent.LightingDownsampleFactor")); }
	const USparseVolumeTexture*& PreviousSVTField() { return *GetNativePointerField<const USparseVolumeTexture**>(this, ASAAPI_CACHED_FIELD("UHeterogeneousVolumeComponent.PreviousSVT")); }
	BitFieldValue<bool, unsigned __int32> bPlaying() { return { this, ASAAPI_CACHED_BITFIELD("UHeterogeneousVolumeComponent.bPlaying")}; }
	BitFieldValue<bool, unsigned __int32> bLooping() { return { this, ASAAPI_CACHED_BITFIELD("UHeterogeneousVolumeComponent.bLooping")}; }
	BitFieldValue<bool, unsigned __int32> bIssueBlockingRequests() { return { this, ASAAPI_CACHED_BITFIELD("UHeterogeneousVolumeComponent.bIssueBlockingRequests")}; }
	BitFieldValue<bool, unsigned __int32> bPivotAtCentroid() { return { this, ASAAPI_CACHED_BITFIELD("UHeterogeneousVolumeComponent.bPivotAtCentroid")}; }
	void SetMaterial(int ElementIndex, UMaterialInterface* Material) { NativeCall<void, int, UMaterialInterface*>(this, ASAAPI_CACHED_FUNCTION("UHeterogeneousVolumeComponent.SetMaterial(int,UMaterialInterface*)"), ElementIndex, Material); }
	FPrimitiveSceneProxy* CreateSceneProxy() { return NativeCall<FPrimitiveSceneProxy*>(this, ASAAPI_CACHED_FUNCTION("UHeterogeneousVolumeComponent.CreateSceneProxy()")); }
	void TickComponent(float DeltaTime, ELevelTick TickType, FActorComponentTickFunction* ThisTickFunction) { NativeCall<void, float, ELevelTick, FActorComponentTickFunction*>(this, ASAAPI_CACHED_FUNCTION("UHeterogeneousVolumeComponent.TickComponent(float,ELevelTick,FActorComponentTickFunction*)"), DeltaTime, TickType, ThisTickFunction); }
	UMaterialInterface* GetHeterogeneousVolumeMaterial() { return NativeCall<UMaterialInterface*>(this, ASAAPI_CACHED_FUNCTION("UHeterogeneousVolumeComponent.GetHeterogeneousVolumeMaterial()")); }
	void GetUsedMaterials(TArray<UMaterialInterface*, TSizedDefaultAllocator<32> >& OutMaterials, bool bGetDebugMaterials) { NativeCall<void, TArray<UMaterialInterface*, TSizedDefaultAllocator<32> >&, bool>(this, ASAAPI_CACHED_FUNCTION("UHeterogeneousVolumeComponent.GetUsedMaterials(TArray<UMaterialInterface*,TSizedDefaultAllocator<32>>&,bool)"), OutMaterials, bGetDebugMaterials); }
	void PostReinitProperties() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UHeterogeneousVolumeComponent.PostReinitProperties()")); }
	bool IsMaterialSlotNameValid(FName MaterialSlotName) { return NativeCall<bool, FName>(this, ASAAPI_CACHED_FUNCTION("UHeterogeneousVolumeComponent.IsMaterialSlotNameValid(FName)"), MaterialSlotName); }
	void PostInitProperties() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UHeterogeneousVolumeComponent.PostInitProperties()")); }
	void PostLoad() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UHeterogeneousVolumeComponent.PostLoad()")); }
	int GetNumMaterials() { return NativeCall<int>(this, ASAAPI_CACHED_FUNCTION("UHeterogeneousVolumeComponent.GetNumMaterials()")); }
	static UMaterialInstanceDynamic* CreateOrCastToMID(UMaterialInterface* MaterialInterface) { return NativeCall<UMaterialInstanceDynamic*, UMaterialInterface*>(nullptr, ASAAPI_CACHED_FUNCTION("UHeterogeneousVolumeComponent.CreateOrCastToMID(UMaterialInterface*)"), MaterialInterface); }
	static USparseVolumeTexture* GetSparseVolumeTexture(UMaterialInterface* MaterialInterface, int ParameterIndex, FName* OutParamName) { return NativeCall<USparseVolumeTexture*, UMaterialInterface*, int, FName*>(nullptr, ASAAPI_CACHED_FUNCTION("UHeterogeneousVolumeComponent.GetSparseVolumeTexture(UMaterialInterface*,int,FName*)"), MaterialInterface, ParameterIndex, OutParamName); }
	bool ShouldRenderSelected() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UHeterogeneousVolumeComponent.ShouldRenderSelected()")); }
	int GetMaterialIndex(FName MaterialSlotName) { return NativeCall<int, FName>(this, ASAAPI_CACHED_FUNCTION("UHeterogeneousVolumeComponent.GetMaterialIndex(FName)"), MaterialSlotName); }
};
