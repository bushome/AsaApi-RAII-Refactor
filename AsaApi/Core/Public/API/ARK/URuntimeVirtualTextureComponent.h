#pragma once
#include "BulkForward.h"
#include <API/UE/Math/BoxSphereBounds.h>
#include "USceneComponent.h"

struct URuntimeVirtualTextureComponent : public USceneComponent
{
public:
	URuntimeVirtualTextureComponent() = delete;
	~URuntimeVirtualTextureComponent() = delete;
	URuntimeVirtualTextureComponent(const URuntimeVirtualTextureComponent&) = delete;
	URuntimeVirtualTextureComponent& operator=(const URuntimeVirtualTextureComponent&) = delete;
	static UClass* StaticClass() { return AsaApi::ResolveClass("URuntimeVirtualTextureComponent"); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("URuntimeVirtualTextureComponent"); }

	bool& bSetBoundsButtonField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("URuntimeVirtualTextureComponent.bSetBoundsButton")); }
	bool& bSnapBoundsToLandscapeField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("URuntimeVirtualTextureComponent.bSnapBoundsToLandscape")); }
	float& ExpandBoundsField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("URuntimeVirtualTextureComponent.ExpandBounds")); }
	bool& bEnableScalabilityField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("URuntimeVirtualTextureComponent.bEnableScalability")); }
	unsigned int& ScalabilityGroupField() { return *GetNativePointerField<unsigned int*>(this, ASAAPI_CACHED_FIELD("URuntimeVirtualTextureComponent.ScalabilityGroup")); }
	bool& bEnableForNaniteOnlyField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("URuntimeVirtualTextureComponent.bEnableForNaniteOnly")); }
	bool& bUseMinMaterialQualityField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("URuntimeVirtualTextureComponent.bUseMinMaterialQuality")); }
	bool& bUseMinMaterialQualityMobileField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("URuntimeVirtualTextureComponent.bUseMinMaterialQualityMobile")); }
	FPerPlatformBool& EnableInGamePerPlatformField() { return *GetNativePointerField<FPerPlatformBool*>(this, ASAAPI_CACHED_FIELD("URuntimeVirtualTextureComponent.EnableInGamePerPlatform")); }
	bool& bHidePrimitivesField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("URuntimeVirtualTextureComponent.bHidePrimitives")); }
	int& StreamLowMipsField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("URuntimeVirtualTextureComponent.StreamLowMips")); }
	bool& bBuildStreamingMipsButtonField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("URuntimeVirtualTextureComponent.bBuildStreamingMipsButton")); }
	bool& bUseStreamingMipsFixedColorField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("URuntimeVirtualTextureComponent.bUseStreamingMipsFixedColor")); }
	FLinearColor& StreamingMipsFixedColorField() { return *GetNativePointerField<FLinearColor*>(this, ASAAPI_CACHED_FIELD("URuntimeVirtualTextureComponent.StreamingMipsFixedColor")); }
	bool& bUseStreamingMipsOnlyField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("URuntimeVirtualTextureComponent.bUseStreamingMipsOnly")); }
	bool& bUseStreamingMipsInEditor_DEPRECATEDField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("URuntimeVirtualTextureComponent.bUseStreamingMipsInEditor_DEPRECATED")); }
	FRenderCommandFence& DestroyFenceField() { return *GetNativePointerField<FRenderCommandFence*>(this, ASAAPI_CACHED_FIELD("URuntimeVirtualTextureComponent.DestroyFence")); }
	bool& bIncludeGrassInStreamingTextureField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("URuntimeVirtualTextureComponent.bIncludeGrassInStreamingTexture")); }
	FRuntimeVirtualTextureSceneProxy*& SceneProxyField() { return *GetNativePointerField<FRuntimeVirtualTextureSceneProxy**>(this, ASAAPI_CACHED_FIELD("URuntimeVirtualTextureComponent.SceneProxy")); }
	void CreateRenderState_Concurrent(FRegisterComponentContext* Context) { NativeCall<void, FRegisterComponentContext*>(this, ASAAPI_CACHED_FUNCTION("URuntimeVirtualTextureComponent.CreateRenderState_Concurrent(FRegisterComponentContext*)"), Context); }
	void ApplyWorldOffset(const UE::Math::TVector<double>& InOffset, bool bWorldShift) { NativeCall<void, const UE::Math::TVector<double>&, bool>(this, ASAAPI_CACHED_FUNCTION("URuntimeVirtualTextureComponent.ApplyWorldOffset(UE::Math::TVector<double>&,bool)"), InOffset, bWorldShift); }
	bool IsReadyForFinishDestroy() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("URuntimeVirtualTextureComponent.IsReadyForFinishDestroy()")); }
	void DestroyRenderState_Concurrent() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("URuntimeVirtualTextureComponent.DestroyRenderState_Concurrent()")); }
	void RequestPreload(const UE::Math::TBoxSphereBounds<double, double>& InWorldBounds, int InLevel) { NativeCall<void, const UE::Math::TBoxSphereBounds<double, double>&, int>(this, ASAAPI_CACHED_FUNCTION("URuntimeVirtualTextureComponent.RequestPreload(UE::Math::TBoxSphereBounds<double,double>&,int)"), InWorldBounds, InLevel); }
	void Serialize(FArchive& Ar) { NativeCall<void, FArchive&>(this, ASAAPI_CACHED_FUNCTION("URuntimeVirtualTextureComponent.Serialize(FArchive&)"), Ar); }
	bool ShouldCreateRenderState() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("URuntimeVirtualTextureComponent.ShouldCreateRenderState()")); }
	void SendRenderTransform_Concurrent() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("URuntimeVirtualTextureComponent.SendRenderTransform_Concurrent()")); }
	void BeginDestroy() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("URuntimeVirtualTextureComponent.BeginDestroy()")); }
};
