#pragma once


struct FPrimalWheeledCharSparseClassData : FPrimalDinoCharacterSparseClassData
{
	// Fields

	//UPrimalWheeledVehicleDustType*& DustTypeField() { return *GetNativePointerField<UPrimalWheeledVehicleDustType**>(this, "FPrimalWheeledCharSparseClassData.DustType"); }
	USoundCue*& SkidSoundField() { return *GetNativePointerField<USoundCue**>(this, ASAAPI_CACHED_FIELD("FPrimalWheeledCharSparseClassData.SkidSound")); }
	USoundCue*& HonkSoundField() { return *GetNativePointerField<USoundCue**>(this, ASAAPI_CACHED_FIELD("FPrimalWheeledCharSparseClassData.HonkSound")); }
	USoundCue*& SkidSoundStopField() { return *GetNativePointerField<USoundCue**>(this, ASAAPI_CACHED_FIELD("FPrimalWheeledCharSparseClassData.SkidSoundStop")); }
	USoundCue*& LandingSoundField() { return *GetNativePointerField<USoundCue**>(this, ASAAPI_CACHED_FIELD("FPrimalWheeledCharSparseClassData.LandingSound")); }
	USoundCue*& ImpactSoundField() { return *GetNativePointerField<USoundCue**>(this, ASAAPI_CACHED_FIELD("FPrimalWheeledCharSparseClassData.ImpactSound")); }
	float& SkidFadeoutTimeField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalWheeledCharSparseClassData.SkidFadeoutTime")); }
	float& SkidThresholdVelocityField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalWheeledCharSparseClassData.SkidThresholdVelocity")); }
	float& SlipThresholdField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalWheeledCharSparseClassData.SlipThreshold")); }
	float& SkidThresholdField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalWheeledCharSparseClassData.SkidThreshold")); }
	float& SkidDurationRequiredForStopSoundField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalWheeledCharSparseClassData.SkidDurationRequiredForStopSound")); }
	float& SpringCompressionLandingThresholdField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalWheeledCharSparseClassData.SpringCompressionLandingThreshold")); }
	bool& bSimulationInterpolationField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("FPrimalWheeledCharSparseClassData.bSimulationInterpolation")); }
	TObjectPtr<UTexture2D>& FlipMultiuseIconField() { return *GetNativePointerField<TObjectPtr<UTexture2D>*>(this, ASAAPI_CACHED_FIELD("FPrimalWheeledCharSparseClassData.FlipMultiuseIcon")); }

	// Bitfields

	// Functions

	static UScriptStruct* StaticStruct() { return FindScriptStruct<FPrimalWheeledCharSparseClassData>(); }


	UPrimalWheeledVehicleDustType*& DustTypeField() { return *GetNativePointerField<UPrimalWheeledVehicleDustType**>(this, ASAAPI_CACHED_FIELD("FPrimalWheeledCharSparseClassData.DustType")); }
	std::add_const_t<UPrimalWheeledVehicleDustType *>& DustTypeField() const { return *GetNativePointerField<UPrimalWheeledVehicleDustType **>(this, ASAAPI_CACHED_FIELD("FPrimalWheeledCharSparseClassData.DustType")); }
	std::add_const_t<USoundCue *>& SkidSoundField() const { return *GetNativePointerField<USoundCue **>(this, ASAAPI_CACHED_FIELD("FPrimalWheeledCharSparseClassData.SkidSound")); }
	std::add_const_t<USoundCue *>& HonkSoundField() const { return *GetNativePointerField<USoundCue **>(this, ASAAPI_CACHED_FIELD("FPrimalWheeledCharSparseClassData.HonkSound")); }
	std::add_const_t<USoundCue *>& SkidSoundStopField() const { return *GetNativePointerField<USoundCue **>(this, ASAAPI_CACHED_FIELD("FPrimalWheeledCharSparseClassData.SkidSoundStop")); }
	std::add_const_t<USoundCue *>& LandingSoundField() const { return *GetNativePointerField<USoundCue **>(this, ASAAPI_CACHED_FIELD("FPrimalWheeledCharSparseClassData.LandingSound")); }
	std::add_const_t<USoundCue *>& ImpactSoundField() const { return *GetNativePointerField<USoundCue **>(this, ASAAPI_CACHED_FIELD("FPrimalWheeledCharSparseClassData.ImpactSound")); }
	std::add_const_t<float>& SkidFadeoutTimeField() const { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalWheeledCharSparseClassData.SkidFadeoutTime")); }
	std::add_const_t<float>& SkidThresholdVelocityField() const { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalWheeledCharSparseClassData.SkidThresholdVelocity")); }
	std::add_const_t<float>& SlipThresholdField() const { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalWheeledCharSparseClassData.SlipThreshold")); }
	std::add_const_t<float>& SkidThresholdField() const { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalWheeledCharSparseClassData.SkidThreshold")); }
	std::add_const_t<float>& SkidDurationRequiredForStopSoundField() const { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalWheeledCharSparseClassData.SkidDurationRequiredForStopSound")); }
	std::add_const_t<float>& SpringCompressionLandingThresholdField() const { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalWheeledCharSparseClassData.SpringCompressionLandingThreshold")); }
	std::add_const_t<bool>& bSimulationInterpolationField() const { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("FPrimalWheeledCharSparseClassData.bSimulationInterpolation")); }
};