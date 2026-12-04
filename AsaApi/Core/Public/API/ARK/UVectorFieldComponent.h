#pragma once
#include "BulkForward.h"
#include "UPrimitiveComponent.h"

struct UVectorFieldComponent : public UPrimitiveComponent
{
public:
	UVectorFieldComponent() = delete;
	~UVectorFieldComponent() = delete;
	UVectorFieldComponent(const UVectorFieldComponent&) = delete;
	UVectorFieldComponent& operator=(const UVectorFieldComponent&) = delete;
	static UClass* StaticClass() { return AsaApi::ResolveClass("UVectorFieldComponent"); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("UVectorFieldComponent"); }

	float& IntensityField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UVectorFieldComponent.Intensity")); }
	float& TightnessField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UVectorFieldComponent.Tightness")); }
	FFXSystemInterface*& FXSystemField() { return *GetNativePointerField<FFXSystemInterface**>(this, ASAAPI_CACHED_FIELD("UVectorFieldComponent.FXSystem")); }
	FVectorFieldInstance*& VectorFieldInstanceField() { return *GetNativePointerField<FVectorFieldInstance**>(this, ASAAPI_CACHED_FIELD("UVectorFieldComponent.VectorFieldInstance")); }
	BitFieldValue<bool, unsigned __int32> bPreviewVectorField() { return { this, ASAAPI_CACHED_BITFIELD("UVectorFieldComponent.bPreviewVectorField")}; }
	FPrimitiveSceneProxy* CreateSceneProxy() { return NativeCall<FPrimitiveSceneProxy*>(this, ASAAPI_CACHED_FUNCTION("UVectorFieldComponent.CreateSceneProxy()")); }
	void SetIntensity(float NewIntensity) { NativeCall<void, float>(this, ASAAPI_CACHED_FUNCTION("UVectorFieldComponent.SetIntensity(float)"), NewIntensity); }
	void SendRenderTransform_Concurrent() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UVectorFieldComponent.SendRenderTransform_Concurrent()")); }
	void OnRegister() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UVectorFieldComponent.OnRegister()")); }
	void GetUsedMaterials(TArray<UMaterialInterface*, TSizedDefaultAllocator<32> >& OutMaterials, bool bGetDebugMaterials) { NativeCall<void, TArray<UMaterialInterface*, TSizedDefaultAllocator<32> >&, bool>(this, ASAAPI_CACHED_FUNCTION("UVectorFieldComponent.GetUsedMaterials(TArray<UMaterialInterface*,TSizedDefaultAllocator<32>>&,bool)"), OutMaterials, bGetDebugMaterials); }
	void OnUnregister() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UVectorFieldComponent.OnUnregister()")); }
};
