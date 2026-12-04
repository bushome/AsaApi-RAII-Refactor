#pragma once
#include "UEObjectForward.h"
#include "BulkForward.h"
#include "UCurveBase.h"

class UCurveLinearColor : public UCurveBase
{
public:
	UCurveLinearColor() = delete;
	~UCurveLinearColor() = delete;
	UCurveLinearColor(const UCurveLinearColor&) = delete;
	UCurveLinearColor& operator=(const UCurveLinearColor&) = delete;
	static UClass* StaticClass() { return AsaApi::ResolveClass("UCurveLinearColor"); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("UCurveLinearColor"); }
	float& AdjustHueField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UCurveLinearColor.AdjustHue")); }
	float& AdjustSaturationField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UCurveLinearColor.AdjustSaturation")); }
	float& AdjustBrightnessField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UCurveLinearColor.AdjustBrightness")); }
	float& AdjustBrightnessCurveField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UCurveLinearColor.AdjustBrightnessCurve")); }
	float& AdjustVibranceField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UCurveLinearColor.AdjustVibrance")); }
	float& AdjustMinAlphaField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UCurveLinearColor.AdjustMinAlpha")); }
	float& AdjustMaxAlphaField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UCurveLinearColor.AdjustMaxAlpha")); }
	void PostLoad() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UCurveLinearColor.PostLoad()")); }
	void Serialize(FArchive& Ar) { NativeCall<void, FArchive&>(this, ASAAPI_CACHED_FUNCTION("UCurveLinearColor.Serialize(FArchive&)"), Ar); }
};
