#pragma once
#include "BulkForward.h"
#include "AActor.h"

struct ADatasmithAreaLightActor : public AActor
{
public:
	ADatasmithAreaLightActor() = delete;
	~ADatasmithAreaLightActor() = delete;
	ADatasmithAreaLightActor(const ADatasmithAreaLightActor&) = delete;
	ADatasmithAreaLightActor& operator=(const ADatasmithAreaLightActor&) = delete;
	static UClass* StaticClass() { return AsaApi::ResolveClass("ADatasmithAreaLightActor"); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("ADatasmithAreaLightActor"); }

	TEnumAsByte<EComponentMobility::Type>& MobilityField() { return *GetNativePointerField<TEnumAsByte<EComponentMobility::Type>*>(this, ASAAPI_CACHED_FIELD("ADatasmithAreaLightActor.Mobility")); }
	EDatasmithAreaLightActorType& LightTypeField() { return *GetNativePointerField<EDatasmithAreaLightActorType*>(this, ASAAPI_CACHED_FIELD("ADatasmithAreaLightActor.LightType")); }
	EDatasmithAreaLightActorShape& LightShapeField() { return *GetNativePointerField<EDatasmithAreaLightActorShape*>(this, ASAAPI_CACHED_FIELD("ADatasmithAreaLightActor.LightShape")); }
	UE::Math::TVector2<double>& DimensionsField() { return *GetNativePointerField<UE::Math::TVector2<double>*>(this, ASAAPI_CACHED_FIELD("ADatasmithAreaLightActor.Dimensions")); }
	float& IntensityField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("ADatasmithAreaLightActor.Intensity")); }
	ELightUnits& IntensityUnitsField() { return *GetNativePointerField<ELightUnits*>(this, ASAAPI_CACHED_FIELD("ADatasmithAreaLightActor.IntensityUnits")); }
	FLinearColor& ColorField() { return *GetNativePointerField<FLinearColor*>(this, ASAAPI_CACHED_FIELD("ADatasmithAreaLightActor.Color")); }
	float& TemperatureField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("ADatasmithAreaLightActor.Temperature")); }
	bool& bUseIESBrightnessField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("ADatasmithAreaLightActor.bUseIESBrightness")); }
	float& IESBrightnessScaleField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("ADatasmithAreaLightActor.IESBrightnessScale")); }
	UE::Math::TRotator<double>& RotationField() { return *GetNativePointerField<UE::Math::TRotator<double>*>(this, ASAAPI_CACHED_FIELD("ADatasmithAreaLightActor.Rotation")); }
	float& SourceRadiusField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("ADatasmithAreaLightActor.SourceRadius")); }
	float& SourceLengthField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("ADatasmithAreaLightActor.SourceLength")); }
	float& AttenuationRadiusField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("ADatasmithAreaLightActor.AttenuationRadius")); }
	float& SpotlightInnerAngleField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("ADatasmithAreaLightActor.SpotlightInnerAngle")); }
	float& SpotlightOuterAngleField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("ADatasmithAreaLightActor.SpotlightOuterAngle")); }
};
