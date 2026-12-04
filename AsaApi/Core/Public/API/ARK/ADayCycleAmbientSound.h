#pragma once
#include "BulkForward.h"
#include "AActor.h"

struct ADayCycleAmbientSound : public AActor
{
public:
	ADayCycleAmbientSound() = delete;
	~ADayCycleAmbientSound() = delete;
	ADayCycleAmbientSound(const ADayCycleAmbientSound&) = delete;
	ADayCycleAmbientSound& operator=(const ADayCycleAmbientSound&) = delete;
	static UClass* StaticClass() { return AsaApi::ResolveClass("ADayCycleAmbientSound"); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("ADayCycleAmbientSound"); }

	UAudioComponent*& AudioComponentDayField() { return *GetNativePointerField<UAudioComponent**>(this, ASAAPI_CACHED_FIELD("ADayCycleAmbientSound.AudioComponentDay")); }
	UAudioComponent*& AudioComponentNightField() { return *GetNativePointerField<UAudioComponent**>(this, ASAAPI_CACHED_FIELD("ADayCycleAmbientSound.AudioComponentNight")); }
	float& DayTimeSoundMorningFadeInStartField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("ADayCycleAmbientSound.DayTimeSoundMorningFadeInStart")); }
	float& DayTimeSoundMorningFadeInEndField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("ADayCycleAmbientSound.DayTimeSoundMorningFadeInEnd")); }
	float& DayTimeSoundEveningFadeOutStartField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("ADayCycleAmbientSound.DayTimeSoundEveningFadeOutStart")); }
	float& DayTimeSoundEveningFadeOutEndField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("ADayCycleAmbientSound.DayTimeSoundEveningFadeOutEnd")); }
	float& DayLengthMultiplierField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("ADayCycleAmbientSound.DayLengthMultiplier")); }
	float& CurrentPostprocessAmbienceLerpField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("ADayCycleAmbientSound.CurrentPostprocessAmbienceLerp")); }
	float& CurrentExtraVolumeMultiplierField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("ADayCycleAmbientSound.CurrentExtraVolumeMultiplier")); }
	float& AmbientWinnerFadeAlphaField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("ADayCycleAmbientSound.AmbientWinnerFadeAlpha")); }
	BitFieldValue<bool, unsigned char> bIsAlwaysAudible() { return { this, ASAAPI_CACHED_BITFIELD("ADayCycleAmbientSound.bIsAlwaysAudible")}; }
	BitFieldValue<bool, unsigned char> bAllowConcurrentWithPostProcessSound() { return { this, ASAAPI_CACHED_BITFIELD("ADayCycleAmbientSound.bAllowConcurrentWithPostProcessSound")}; }
	BitFieldValue<bool, unsigned char> bOnlyAudibleWhenRaining() { return { this, ASAAPI_CACHED_BITFIELD("ADayCycleAmbientSound.bOnlyAudibleWhenRaining")}; }
	BitFieldValue<bool, unsigned char> bBlueprintAudibleWhenRainingEnabled() { return { this, ASAAPI_CACHED_BITFIELD("ADayCycleAmbientSound.bBlueprintAudibleWhenRainingEnabled")}; }
	BitFieldValue<bool, unsigned char> bUpdated() { return { this, ASAAPI_CACHED_BITFIELD("ADayCycleAmbientSound.bUpdated")}; }
	BitFieldValue<bool, unsigned char> bAddedToArray() { return { this, ASAAPI_CACHED_BITFIELD("ADayCycleAmbientSound.bAddedToArray")}; }
	BitFieldValue<bool, unsigned char> bIsCurrentAmbientWinner() { return { this, ASAAPI_CACHED_BITFIELD("ADayCycleAmbientSound.bIsCurrentAmbientWinner")}; }
	void TickAmbientWinnerFade(float DayTime, bool bShouldPlay, float DeltaSeconds, float FadeDuration) { NativeCall<void, float, bool, float, float>(this, ASAAPI_CACHED_FUNCTION("ADayCycleAmbientSound.TickAmbientWinnerFade(float,bool,float,float)"), DayTime, bShouldPlay, DeltaSeconds, FadeDuration); }
	void UpdateDayCycleSounds(float DayTime) { NativeCall<void, float>(this, ASAAPI_CACHED_FUNCTION("ADayCycleAmbientSound.UpdateDayCycleSounds(float)"), DayTime); }
	void PostLoad() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("ADayCycleAmbientSound.PostLoad()")); }
	void EndPlay(EEndPlayReason::Type EndPlayReason) { NativeCall<void, EEndPlayReason::Type>(this, ASAAPI_CACHED_FUNCTION("ADayCycleAmbientSound.EndPlay(EEndPlayReason::Type)"), EndPlayReason); }
	void BeginPlay() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("ADayCycleAmbientSound.BeginPlay()")); }
	float GetAmbientSpatialVolume(const UE::Math::TVector<double>& ListenerLoc) { return NativeCall<float, const UE::Math::TVector<double>&>(this, ASAAPI_CACHED_FUNCTION("ADayCycleAmbientSound.GetAmbientSpatialVolume(UE::Math::TVector<double>&)"), ListenerLoc); }
	void Destroyed() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("ADayCycleAmbientSound.Destroyed()")); }
	bool IsLevelBoundsRelevant() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("ADayCycleAmbientSound.IsLevelBoundsRelevant()")); }
};
