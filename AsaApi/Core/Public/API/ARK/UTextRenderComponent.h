#pragma once
#include "BulkForward.h"
#include "UPrimitiveComponent.h"

struct UTextRenderComponent : public UPrimitiveComponent
{
public:
	UTextRenderComponent() = delete;
	~UTextRenderComponent() = delete;
	UTextRenderComponent(const UTextRenderComponent&) = delete;
	UTextRenderComponent& operator=(const UTextRenderComponent&) = delete;
	static UClass* StaticClass() { return AsaApi::ResolveClass("UTextRenderComponent"); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("UTextRenderComponent"); }

	FText& TextField() { return *GetNativePointerField<FText*>(this, ASAAPI_CACHED_FIELD("UTextRenderComponent.Text")); }
	FColor& TextRenderColorField() { return *GetNativePointerField<FColor*>(this, ASAAPI_CACHED_FIELD("UTextRenderComponent.TextRenderColor")); }
	float& XScaleField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UTextRenderComponent.XScale")); }
	float& YScaleField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UTextRenderComponent.YScale")); }
	float& WorldSizeField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UTextRenderComponent.WorldSize")); }
	float& InvDefaultSizeField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UTextRenderComponent.InvDefaultSize")); }
	float& HorizSpacingAdjustField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UTextRenderComponent.HorizSpacingAdjust")); }
	float& VertSpacingAdjustField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UTextRenderComponent.VertSpacingAdjust")); }
	BitFieldValue<bool, unsigned __int32> bAlwaysRenderAsText() { return { this, ASAAPI_CACHED_BITFIELD("UTextRenderComponent.bAlwaysRenderAsText")}; }
	void SetXScale(float Value) { NativeCall<void, float>(this, ASAAPI_CACHED_FUNCTION("UTextRenderComponent.SetXScale(float)"), Value); }
	UMaterialInterface* GetMaterial(int ElementIndex) { return NativeCall<UMaterialInterface*, int>(this, ASAAPI_CACHED_FUNCTION("UTextRenderComponent.GetMaterial(int)"), ElementIndex); }
	static void ShutdownMIDCache() { NativeCall<void>(nullptr, ASAAPI_CACHED_FUNCTION("UTextRenderComponent.ShutdownMIDCache()")); }
	static void InitializeMIDCache() { NativeCall<void>(nullptr, ASAAPI_CACHED_FUNCTION("UTextRenderComponent.InitializeMIDCache()")); }
	void PrecachePSOs() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UTextRenderComponent.PrecachePSOs()")); }
	void PostLoad() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UTextRenderComponent.PostLoad()")); }
	int GetNumMaterials() { return NativeCall<int>(this, ASAAPI_CACHED_FUNCTION("UTextRenderComponent.GetNumMaterials()")); }
	void SetYScale(float Value) { NativeCall<void, float>(this, ASAAPI_CACHED_FUNCTION("UTextRenderComponent.SetYScale(float)"), Value); }
	bool RequiresGameThreadEndOfFrameUpdates() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UTextRenderComponent.RequiresGameThreadEndOfFrameUpdates()")); }
	void SetWorldSize(float Value) { NativeCall<void, float>(this, ASAAPI_CACHED_FUNCTION("UTextRenderComponent.SetWorldSize(float)"), Value); }
	void SetTextRenderColor(FColor Value) { NativeCall<void, FColor>(this, ASAAPI_CACHED_FUNCTION("UTextRenderComponent.SetTextRenderColor(FColor)"), Value); }
	void SetMaterial(int ElementIndex, UMaterialInterface* InMaterial) { NativeCall<void, int, UMaterialInterface*>(this, ASAAPI_CACHED_FUNCTION("UTextRenderComponent.SetMaterial(int,UMaterialInterface*)"), ElementIndex, InMaterial); }
	bool ShouldRecreateProxyOnUpdateTransform() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UTextRenderComponent.ShouldRecreateProxyOnUpdateTransform()")); }
	void SetText(const FString& Value) { NativeCall<void, const FString&>(this, ASAAPI_CACHED_FUNCTION("UTextRenderComponent.SetText(FString&)"), Value); }
	void UpdateBounds() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UTextRenderComponent.UpdateBounds()")); }
	void K2_SetText(const FText& Value) { NativeCall<void, const FText&>(this, ASAAPI_CACHED_FUNCTION("UTextRenderComponent.K2_SetText(FText&)"), Value); }
	void GetUsedMaterials(TArray<UMaterialInterface*, TSizedDefaultAllocator<32> >& OutMaterials, bool bGetDebugMaterials) { NativeCall<void, TArray<UMaterialInterface*, TSizedDefaultAllocator<32> >&, bool>(this, ASAAPI_CACHED_FUNCTION("UTextRenderComponent.GetUsedMaterials(TArray<UMaterialInterface*,TSizedDefaultAllocator<32>>&,bool)"), OutMaterials, bGetDebugMaterials); }
	FPrimitiveSceneProxy* CreateSceneProxy() { return NativeCall<FPrimitiveSceneProxy*>(this, ASAAPI_CACHED_FUNCTION("UTextRenderComponent.CreateSceneProxy()")); }
};
