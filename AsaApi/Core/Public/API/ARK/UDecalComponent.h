#pragma once
#include "BulkForward.h"
#include "USceneComponent.h"

struct UDecalComponent : public USceneComponent
{
public:
	UDecalComponent() = delete;
	~UDecalComponent() = delete;
	UDecalComponent(const UDecalComponent&) = delete;
	UDecalComponent& operator=(const UDecalComponent&) = delete;
	static UClass* StaticClass() { return AsaApi::ResolveClass("UDecalComponent"); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("UDecalComponent"); }

	int& SortOrderField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("UDecalComponent.SortOrder")); }
	float& FadeScreenSizeField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UDecalComponent.FadeScreenSize")); }
	float& FadeStartDelayField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UDecalComponent.FadeStartDelay")); }
	float& FadeDurationField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UDecalComponent.FadeDuration")); }
	float& FadeInDurationField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UDecalComponent.FadeInDuration")); }
	float& FadeInStartDelayField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UDecalComponent.FadeInStartDelay")); }
	UE::Math::TVector<double>& DecalSizeField() { return *GetNativePointerField<UE::Math::TVector<double>*>(this, ASAAPI_CACHED_FIELD("UDecalComponent.DecalSize")); }
	FLinearColor& DecalColorField() { return *GetNativePointerField<FLinearColor*>(this, ASAAPI_CACHED_FIELD("UDecalComponent.DecalColor")); }
	FDeferredDecalProxy*& SceneProxyField() { return *GetNativePointerField<FDeferredDecalProxy**>(this, ASAAPI_CACHED_FIELD("UDecalComponent.SceneProxy")); }
	FTimerHandle& TimerHandle_DestroyDecalComponentField() { return *GetNativePointerField<FTimerHandle*>(this, ASAAPI_CACHED_FIELD("UDecalComponent.TimerHandle_DestroyDecalComponent")); }
	FPSOPrecacheComponentData& PSOPrecacheComponentDataField() { return *GetNativePointerField<FPSOPrecacheComponentData*>(this, ASAAPI_CACHED_FIELD("UDecalComponent.PSOPrecacheComponentData")); }
	int& ExtraSpawnDataField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("UDecalComponent.ExtraSpawnData")); }
	BitFieldValue<bool, unsigned char> bDestroyOwnerAfterFade() { return { this, ASAAPI_CACHED_BITFIELD("UDecalComponent.bDestroyOwnerAfterFade")}; }
	FDeferredDecalProxy* CreateSceneProxy() { return NativeCall<FDeferredDecalProxy*>(this, ASAAPI_CACHED_FUNCTION("UDecalComponent.CreateSceneProxy()")); }
	void SetDecalMaterial(UMaterialInterface* NewDecalMaterial) { NativeCall<void, UMaterialInterface*>(this, ASAAPI_CACHED_FUNCTION("UDecalComponent.SetDecalMaterial(UMaterialInterface*)"), NewDecalMaterial); }
	UMaterialInterface* GetMaterial(int ElementIndex) { return NativeCall<UMaterialInterface*, int>(this, ASAAPI_CACHED_FUNCTION("UDecalComponent.GetMaterial(int)"), ElementIndex); }
	void PostLoad() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UDecalComponent.PostLoad()")); }
	void PrecachePSOs() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UDecalComponent.PrecachePSOs()")); }
	void Serialize(FArchive& Ar) { NativeCall<void, FArchive&>(this, ASAAPI_CACHED_FUNCTION("UDecalComponent.Serialize(FArchive&)"), Ar); }
	bool IsPostLoadThreadSafe() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UDecalComponent.IsPostLoadThreadSafe()")); }
	void SetLifeSpan(float LifeSpan) { NativeCall<void, float>(this, ASAAPI_CACHED_FUNCTION("UDecalComponent.SetLifeSpan(float)"), LifeSpan); }
	void BeginPlay() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UDecalComponent.BeginPlay()")); }
	void OnRegister() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UDecalComponent.OnRegister()")); }
	UMaterialInterface* GetDecalMaterial() { return NativeCall<UMaterialInterface*>(this, ASAAPI_CACHED_FUNCTION("UDecalComponent.GetDecalMaterial()")); }
	void SetMaterial(int ElementIndex, UMaterialInterface* InMaterial) { NativeCall<void, int, UMaterialInterface*>(this, ASAAPI_CACHED_FUNCTION("UDecalComponent.SetMaterial(int,UMaterialInterface*)"), ElementIndex, InMaterial); }
	int GetNumMaterials() { return NativeCall<int>(this, ASAAPI_CACHED_FUNCTION("UDecalComponent.GetNumMaterials()")); }
	UMaterialInstanceDynamic* CreateDynamicMaterialInstance() { return NativeCall<UMaterialInstanceDynamic*>(this, ASAAPI_CACHED_FUNCTION("UDecalComponent.CreateDynamicMaterialInstance()")); }
	void SendRenderTransform_Concurrent() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UDecalComponent.SendRenderTransform_Concurrent()")); }
	const UObject* AdditionalStatObject() { return NativeCall<const UObject*>(this, ASAAPI_CACHED_FUNCTION("UDecalComponent.AdditionalStatObject()")); }
	void CreateRenderState_Concurrent(FRegisterComponentContext* Context) { NativeCall<void, FRegisterComponentContext*>(this, ASAAPI_CACHED_FUNCTION("UDecalComponent.CreateRenderState_Concurrent(FRegisterComponentContext*)"), Context); }
	void LifeSpanCallback() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UDecalComponent.LifeSpanCallback()")); }
	void GetUsedMaterials(TArray<UMaterialInterface*, TSizedDefaultAllocator<32> >& OutMaterials, bool bGetDebugMaterials) { NativeCall<void, TArray<UMaterialInterface*, TSizedDefaultAllocator<32> >&, bool>(this, ASAAPI_CACHED_FUNCTION("UDecalComponent.GetUsedMaterials(TArray<UMaterialInterface*,TSizedDefaultAllocator<32>>&,bool)"), OutMaterials, bGetDebugMaterials); }
	void DestroyRenderState_Concurrent() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UDecalComponent.DestroyRenderState_Concurrent()")); }
	void SetFadeOut(float StartDelay, float Duration, bool DestroyOwnerAfterFade) { NativeCall<void, float, float, bool>(this, ASAAPI_CACHED_FUNCTION("UDecalComponent.SetFadeOut(float,float,bool)"), StartDelay, Duration, DestroyOwnerAfterFade); }
};
