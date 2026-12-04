#pragma once


struct FPointOfInterestData
{
	// Fields

	unsigned __int8& PointTypeField() { return *GetNativePointerField<unsigned __int8*>(this, ASAAPI_CACHED_FIELD("FPointOfInterestData.PointType")); }
	FName& PointTagField() { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("FPointOfInterestData.PointTag")); }
	FString& PointTitleField() { return *GetNativePointerField<FString*>(this, ASAAPI_CACHED_FIELD("FPointOfInterestData.PointTitle")); }
	FString& PointDescriptionField() { return *GetNativePointerField<FString*>(this, ASAAPI_CACHED_FIELD("FPointOfInterestData.PointDescription")); }
	UE::Math::TVector<double>& PointLocationField() { return *GetNativePointerField<UE::Math::TVector<double>*>(this, ASAAPI_CACHED_FIELD("FPointOfInterestData.PointLocation")); }
	UE::Math::TRotator<double>& PointRotationField() { return *GetNativePointerField<UE::Math::TRotator<double>*>(this, ASAAPI_CACHED_FIELD("FPointOfInterestData.PointRotation")); }
	AActor*& PointActorField() { return *GetNativePointerField<AActor**>(this, ASAAPI_CACHED_FIELD("FPointOfInterestData.PointActor")); }
	float& PointVisibleDistanceField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPointOfInterestData.PointVisibleDistance")); }
	float& PointVisibleDotProductRangeField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPointOfInterestData.PointVisibleDotProductRange")); }
	UTexture2D*& PointIconField() { return *GetNativePointerField<UTexture2D**>(this, ASAAPI_CACHED_FIELD("FPointOfInterestData.PointIcon")); }
	UParticleSystem*& ViewedPointVFXField() { return *GetNativePointerField<UParticleSystem**>(this, ASAAPI_CACHED_FIELD("FPointOfInterestData.ViewedPointVFX")); }
	USoundCue*& ViewedPointSFXField() { return *GetNativePointerField<USoundCue**>(this, ASAAPI_CACHED_FIELD("FPointOfInterestData.ViewedPointSFX")); }
	//TSubclassOf<APointOfInterestCosmeticActor_Base>& PointCosmeticActorClassField() { return *GetNativePointerField<TSubclassOf<APointOfInterestCosmeticActor_Base>*>(this, "FPointOfInterestData.PointCosmeticActorClass"); }
	UE::Math::TTransform<double>& PointCosmeticActorOffsetTransformField() { return *GetNativePointerField<UE::Math::TTransform<double>*>(this, ASAAPI_CACHED_FIELD("FPointOfInterestData.PointCosmeticActorOffsetTransform")); }
	USoundBase*& LocationAddedSoundField() { return *GetNativePointerField<USoundBase**>(this, ASAAPI_CACHED_FIELD("FPointOfInterestData.LocationAddedSound")); }
	USoundBase*& LocationReachedSoundField() { return *GetNativePointerField<USoundBase**>(this, ASAAPI_CACHED_FIELD("FPointOfInterestData.LocationReachedSound")); }
	UE::Math::TVector<double>& WidgetLocationOffsetField() { return *GetNativePointerField<UE::Math::TVector<double>*>(this, ASAAPI_CACHED_FIELD("FPointOfInterestData.WidgetLocationOffset")); }
	float& WidgetHiddenDistanceField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPointOfInterestData.WidgetHiddenDistance")); }
	FLinearColor& IndicatorColorField() { return *GetNativePointerField<FLinearColor*>(this, ASAAPI_CACHED_FIELD("FPointOfInterestData.IndicatorColor")); }
	FLinearColor& IconColorField() { return *GetNativePointerField<FLinearColor*>(this, ASAAPI_CACHED_FIELD("FPointOfInterestData.IconColor")); }
	float& ProgressValueField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPointOfInterestData.ProgressValue")); }
	FString& ProgressLabelTextField() { return *GetNativePointerField<FString*>(this, ASAAPI_CACHED_FIELD("FPointOfInterestData.ProgressLabelText")); }
	FLinearColor& ProgressBarColorField() { return *GetNativePointerField<FLinearColor*>(this, ASAAPI_CACHED_FIELD("FPointOfInterestData.ProgressBarColor")); }
	FLinearColor& ProgressLabelColorField() { return *GetNativePointerField<FLinearColor*>(this, ASAAPI_CACHED_FIELD("FPointOfInterestData.ProgressLabelColor")); }
	int& CharacterIDField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("FPointOfInterestData.CharacterID")); }
	float& AlphaMultiplierField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPointOfInterestData.AlphaMultiplier")); }
	float& ScaleMultiplierField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPointOfInterestData.ScaleMultiplier")); }
	float& SecondaryProgressValueField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPointOfInterestData.SecondaryProgressValue")); }
	FLinearColor& SecondaryProgressBarColorField() { return *GetNativePointerField<FLinearColor*>(this, ASAAPI_CACHED_FIELD("FPointOfInterestData.SecondaryProgressBarColor")); }
	int& UseDismissIndexField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("FPointOfInterestData.UseDismissIndex")); }
	AActor*& DismissActorActionField() { return *GetNativePointerField<AActor**>(this, ASAAPI_CACHED_FIELD("FPointOfInterestData.DismissActorAction")); }
	FString& DistanceStringField() { return *GetNativePointerField<FString*>(this, ASAAPI_CACHED_FIELD("FPointOfInterestData.DistanceString")); }

	// Bitfields

	BitFieldValue<bool, unsigned __int32> bHidePointOfInterestTitleBar() { return { this, ASAAPI_CACHED_BITFIELD("FPointOfInterestData.bHidePointOfInterestTitleBar") }; }
	BitFieldValue<bool, unsigned __int32> bPointTagValidated() { return { this, ASAAPI_CACHED_BITFIELD("FPointOfInterestData.bPointTagValidated") }; }
	BitFieldValue<bool, unsigned __int32> bPointTagRequiresValidation() { return { this, ASAAPI_CACHED_BITFIELD("FPointOfInterestData.bPointTagRequiresValidation") }; }
	BitFieldValue<bool, unsigned __int32> bOnlyVisibleOffScreen() { return { this, ASAAPI_CACHED_BITFIELD("FPointOfInterestData.bOnlyVisibleOffScreen") }; }
	BitFieldValue<bool, unsigned __int32> bOnlyVisibleOnScreen() { return { this, ASAAPI_CACHED_BITFIELD("FPointOfInterestData.bOnlyVisibleOnScreen") }; }
	BitFieldValue<bool, unsigned __int32> bAlwaysVisible() { return { this, ASAAPI_CACHED_BITFIELD("FPointOfInterestData.bAlwaysVisible") }; }
	BitFieldValue<bool, unsigned __int32> bUsePulseAnimation() { return { this, ASAAPI_CACHED_BITFIELD("FPointOfInterestData.bUsePulseAnimation") }; }
	BitFieldValue<bool, unsigned __int32> bShowProgress() { return { this, ASAAPI_CACHED_BITFIELD("FPointOfInterestData.bShowProgress") }; }
	BitFieldValue<bool, unsigned __int32> bShowProgressLabelWhenOffScreen() { return { this, ASAAPI_CACHED_BITFIELD("FPointOfInterestData.bShowProgressLabelWhenOffScreen") }; }
	BitFieldValue<bool, unsigned __int32> bOnlyVisibleOnMap() { return { this, ASAAPI_CACHED_BITFIELD("FPointOfInterestData.bOnlyVisibleOnMap") }; }
	BitFieldValue<bool, unsigned __int32> CharacterIsPlayer() { return { this, ASAAPI_CACHED_BITFIELD("FPointOfInterestData.CharacterIsPlayer") }; }
	BitFieldValue<bool, unsigned __int32> bShowSecondaryProgress() { return { this, ASAAPI_CACHED_BITFIELD("FPointOfInterestData.bShowSecondaryProgress") }; }
	BitFieldValue<bool, unsigned __int32> bCanDismissPOI() { return { this, ASAAPI_CACHED_BITFIELD("FPointOfInterestData.bCanDismissPOI") }; }
	BitFieldValue<bool, unsigned __int32> bPreventTextClose() { return { this, ASAAPI_CACHED_BITFIELD("FPointOfInterestData.bPreventTextClose") }; }

	// Functions

	FPointOfInterestData* operator=(const FPointOfInterestData* __that) { return NativeCall<FPointOfInterestData*, const FPointOfInterestData*>(this, ASAAPI_CACHED_FUNCTION("FPointOfInterestData.operator=(FPointOfInterestData&)"), __that); }
	static UScriptStruct* StaticStruct() { return FindScriptStruct<FPointOfInterestData>(); }
	// 	bool IsPointInitialized() { return NativeCall<bool>(this, "FPointOfInterestData.IsPointInitialized()"); }
	// FUNCTION MISSING: FPointOfInterestData.IsPointInitialized()
};