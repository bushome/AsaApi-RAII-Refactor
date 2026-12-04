#pragma once
#include "BulkForward.h"
#include "GameplayForward.h"
#include "UPrimalDamageType.h"

struct UShooterDamageType : UPrimalDamageType
{
public:
	UShooterDamageType() = delete;
	~UShooterDamageType() = delete;
	UShooterDamageType(const UShooterDamageType&) = delete;
	UShooterDamageType& operator=(const UShooterDamageType&) = delete;
	static UClass* StaticClass() { return AsaApi::ResolveClass("UShooterDamageType"); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("UShooterDamageType"); }

	float& DamageTorpidityIncreaseMultiplierField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UShooterDamageType.DamageTorpidityIncreaseMultiplier")); }
	float& DamageInstigatorPercentageField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UShooterDamageType.DamageInstigatorPercentage")); }
	float& UseSpecialDamageIntervalField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UShooterDamageType.UseSpecialDamageInterval")); }
	float& WildDinoForcedAggroDurationField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UShooterDamageType.WildDinoForcedAggroDuration")); }
	float& MassScaleDamageImpulseExponentField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UShooterDamageType.MassScaleDamageImpulseExponent")); }
	float& PercentTrueDamageField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UShooterDamageType.PercentTrueDamage")); }

	void ApplyEffectToVictimStructure(APrimalStructure* Victim, AActor* DamageCauser) { NativeCall<void, APrimalStructure*, AActor*>(this, ASAAPI_CACHED_FUNCTION("UShooterDamageType.ApplyEffectToVictimStructure(APrimalStructure*,AActor*)"), Victim, DamageCauser); }

	BitFieldValue<bool, unsigned __int32> bIsMeleeDamage() { return { this, ASAAPI_CACHED_BITFIELD("UShooterDamageType.bIsMeleeDamage")}; }
	BitFieldValue<bool, unsigned __int32> bDontActuallyDealDamage() { return { this, ASAAPI_CACHED_BITFIELD("UShooterDamageType.bDontActuallyDealDamage")}; }
	BitFieldValue<bool, unsigned __int32> bPreventMeleeHarvesting() { return { this, ASAAPI_CACHED_BITFIELD("UShooterDamageType.bPreventMeleeHarvesting")}; }
	BitFieldValue<bool, unsigned __int32> bHarvestDamageWithNoResourceGrab() { return { this, ASAAPI_CACHED_BITFIELD("UShooterDamageType.bHarvestDamageWithNoResourceGrab")}; }
	BitFieldValue<bool, unsigned __int32> bPreventMomentumWhenFalling() { return { this, ASAAPI_CACHED_BITFIELD("UShooterDamageType.bPreventMomentumWhenFalling")}; }
	BitFieldValue<bool, unsigned __int32> bOnlyGiveBuffToPlayerOrTamed() { return { this, ASAAPI_CACHED_BITFIELD("UShooterDamageType.bOnlyGiveBuffToPlayerOrTamed")}; }
	BitFieldValue<bool, unsigned __int32> bDamageProjectiles() { return { this, ASAAPI_CACHED_BITFIELD("UShooterDamageType.bDamageProjectiles")}; }
	BitFieldValue<bool, unsigned __int32> bOnlyGiveBuffToPlayer() { return { this, ASAAPI_CACHED_BITFIELD("UShooterDamageType.bOnlyGiveBuffToPlayer")}; }
	BitFieldValue<bool, unsigned __int32> bOnlyGiveBuffToDino() { return { this, ASAAPI_CACHED_BITFIELD("UShooterDamageType.bOnlyGiveBuffToDino")}; }
	BitFieldValue<bool, unsigned __int32> bApplyBuffOnKillingDamage() { return { this, ASAAPI_CACHED_BITFIELD("UShooterDamageType.bApplyBuffOnKillingDamage")}; }
	BitFieldValue<bool, unsigned __int32> bHasRiderIgnoreDamage() { return { this, ASAAPI_CACHED_BITFIELD("UShooterDamageType.bHasRiderIgnoreDamage")}; }
	BitFieldValue<bool, unsigned __int32> bAllowShieldBlockAllPointDamage() { return { this, ASAAPI_CACHED_BITFIELD("UShooterDamageType.bAllowShieldBlockAllPointDamage")}; }
	BitFieldValue<bool, unsigned __int32> bPreventPointDamageShieldBlock() { return { this, ASAAPI_CACHED_BITFIELD("UShooterDamageType.bPreventPointDamageShieldBlock")}; }
	BitFieldValue<bool, unsigned __int32> bPreventDefaultTargetHurtEffect() { return { this, ASAAPI_CACHED_BITFIELD("UShooterDamageType.bPreventDefaultTargetHurtEffect")}; }
	BitFieldValue<bool, unsigned __int32> bDamageInstigator() { return { this, ASAAPI_CACHED_BITFIELD("UShooterDamageType.bDamageInstigator")}; }
	BitFieldValue<bool, unsigned __int32> bApplyMomentumToBigPawns() { return { this, ASAAPI_CACHED_BITFIELD("UShooterDamageType.bApplyMomentumToBigPawns")}; }
	BitFieldValue<bool, unsigned __int32> bAutoDragDeadDino() { return { this, ASAAPI_CACHED_BITFIELD("UShooterDamageType.bAutoDragDeadDino")}; }
	BitFieldValue<bool, unsigned __int32> bImpulseResetsDinoVelocity() { return { this, ASAAPI_CACHED_BITFIELD("UShooterDamageType.bImpulseResetsDinoVelocity")}; }
	BitFieldValue<bool, unsigned __int32> bPreventHitPawnEffectsFromLocalInstigator() { return { this, ASAAPI_CACHED_BITFIELD("UShooterDamageType.bPreventHitPawnEffectsFromLocalInstigator")}; }
	BitFieldValue<bool, unsigned __int32> bRiderIgnoreDamage() { return { this, ASAAPI_CACHED_BITFIELD("UShooterDamageType.bRiderIgnoreDamage")}; }
	BitFieldValue<bool, unsigned __int32> bNoFriendlyDamage() { return { this, ASAAPI_CACHED_BITFIELD("UShooterDamageType.bNoFriendlyDamage")}; }
	BitFieldValue<bool, unsigned __int32> bIsTurretDamage() { return { this, ASAAPI_CACHED_BITFIELD("UShooterDamageType.bIsTurretDamage")}; }
	BitFieldValue<bool, unsigned __int32> bForceGeneralArmorUsage() { return { this, ASAAPI_CACHED_BITFIELD("UShooterDamageType.bForceGeneralArmorUsage")}; }
	BitFieldValue<bool, unsigned __int32> bDamageImpulseOnly() { return { this, ASAAPI_CACHED_BITFIELD("UShooterDamageType.bDamageImpulseOnly")}; }
	BitFieldValue<bool, unsigned __int32> bIgnoreDinoFlyers() { return { this, ASAAPI_CACHED_BITFIELD("UShooterDamageType.bIgnoreDinoFlyers")}; }
	BitFieldValue<bool, unsigned __int32> bUseBPAdjustDamage() { return { this, ASAAPI_CACHED_BITFIELD("UShooterDamageType.bUseBPAdjustDamage")}; }
	BitFieldValue<bool, unsigned __int32> bUseBPAdjustAggro() { return { this, ASAAPI_CACHED_BITFIELD("UShooterDamageType.bUseBPAdjustAggro")}; }
	BitFieldValue<bool, unsigned __int32> bUseBPAdjustHarvestingDamage() { return { this, ASAAPI_CACHED_BITFIELD("UShooterDamageType.bUseBPAdjustHarvestingDamage")}; }
	BitFieldValue<bool, unsigned __int32> bDisplayHitMarker() { return { this, ASAAPI_CACHED_BITFIELD("UShooterDamageType.bDisplayHitMarker")}; }
	BitFieldValue<bool, unsigned __int32> bHitMarkerPlaySound() { return { this, ASAAPI_CACHED_BITFIELD("UShooterDamageType.bHitMarkerPlaySound")}; }
	BitFieldValue<bool, unsigned __int32> bDinoDamageCauserAllowSameTeam() { return { this, ASAAPI_CACHED_BITFIELD("UShooterDamageType.bDinoDamageCauserAllowSameTeam")}; }
	BitFieldValue<bool, unsigned __int32> bOnlyApplyDamageTorpidityToPlayersAndTames() { return { this, ASAAPI_CACHED_BITFIELD("UShooterDamageType.bOnlyApplyDamageTorpidityToPlayersAndTames")}; }
	BitFieldValue<bool, unsigned __int32> bDinoOnDinoDamageCauserAllowSameTeam() { return { this, ASAAPI_CACHED_BITFIELD("UShooterDamageType.bDinoOnDinoDamageCauserAllowSameTeam")}; }
	BitFieldValue<bool, unsigned __int32> bForceRespawnCooldown() { return { this, ASAAPI_CACHED_BITFIELD("UShooterDamageType.bForceRespawnCooldown")}; }
	BitFieldValue<bool, unsigned __int32> bAllowDamageCorpses() { return { this, ASAAPI_CACHED_BITFIELD("UShooterDamageType.bAllowDamageCorpses")}; }
	BitFieldValue<bool, unsigned __int32> bForceAllowFriendlyFire() { return { this, ASAAPI_CACHED_BITFIELD("UShooterDamageType.bForceAllowFriendlyFire")}; }
	BitFieldValue<bool, unsigned __int32> bForceAllowPvEDamage() { return { this, ASAAPI_CACHED_BITFIELD("UShooterDamageType.bForceAllowPvEDamage")}; }
	BitFieldValue<bool, unsigned __int32> bDestroyOnKill() { return { this, ASAAPI_CACHED_BITFIELD("UShooterDamageType.bDestroyOnKill")}; }
	BitFieldValue<bool, unsigned __int32> bPreventDinoKillVictimItemCollection() { return { this, ASAAPI_CACHED_BITFIELD("UShooterDamageType.bPreventDinoKillVictimItemCollection")}; }
	BitFieldValue<bool, unsigned __int32> bIsInstantDamage() { return { this, ASAAPI_CACHED_BITFIELD("UShooterDamageType.bIsInstantDamage")}; }
	BitFieldValue<bool, unsigned __int32> bPreventHurtAnim() { return { this, ASAAPI_CACHED_BITFIELD("UShooterDamageType.bPreventHurtAnim")}; }
	BitFieldValue<bool, unsigned __int32> bPreventHurtSoundAndCameraShake() { return { this, ASAAPI_CACHED_BITFIELD("UShooterDamageType.bPreventHurtSoundAndCameraShake")}; }
	BitFieldValue<bool, unsigned __int32> bUseOverrideDamageHarvestEntriesForValidHarvesting() { return { this, ASAAPI_CACHED_BITFIELD("UShooterDamageType.bUseOverrideDamageHarvestEntriesForValidHarvesting")}; }

	UForceFeedbackEffect*& HitForceFeedbackField() { return *GetNativePointerField<UForceFeedbackEffect**>(this, ASAAPI_CACHED_FIELD("UShooterDamageType.HitForceFeedback")); }
	UForceFeedbackEffect*& KilledForceFeedbackField() { return *GetNativePointerField<UForceFeedbackEffect**>(this, ASAAPI_CACHED_FIELD("UShooterDamageType.KilledForceFeedback")); }

	FCanvasIcon& KillIconField() { return *GetNativePointerField<FCanvasIcon*>(this, ASAAPI_CACHED_FIELD("UShooterDamageType.KillIcon")); }
	FName& StructureEffectToApplyField() { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("UShooterDamageType.StructureEffectToApply")); }
};
