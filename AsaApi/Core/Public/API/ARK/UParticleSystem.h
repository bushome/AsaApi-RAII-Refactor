#pragma once
#include "UEObjectForward.h"
#include "BulkForward.h"
#include "UFXSystemAsset.h"

struct UParticleSystem : public UFXSystemAsset
{
public:
	UParticleSystem() = delete;
	~UParticleSystem() = delete;
	UParticleSystem(const UParticleSystem&) = delete;
	UParticleSystem& operator=(const UParticleSystem&) = delete;
	static UClass* StaticClass() { return AsaApi::ResolveClass("UParticleSystem"); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("UParticleSystem"); }
	float& UpdateTime_FPSField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UParticleSystem.UpdateTime_FPS")); }
	float& UpdateTime_DeltaField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UParticleSystem.UpdateTime_Delta")); }
	float& WarmupTimeField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UParticleSystem.WarmupTime")); }
	float& WarmupTickRateField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UParticleSystem.WarmupTickRate")); }
	float& LODDistanceCheckTimeField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UParticleSystem.LODDistanceCheckTime")); }
	float& MacroUVRadiusField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UParticleSystem.MacroUVRadius")); }
	TArray<float, TSizedDefaultAllocator<32> >& LODDistancesField() { return *GetNativePointerField<TArray<float, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("UParticleSystem.LODDistances")); }
	float& SecondsBeforeInactiveField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UParticleSystem.SecondsBeforeInactive")); }
	float& DelayField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UParticleSystem.Delay")); }
	float& DelayLowField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UParticleSystem.DelayLow")); }
	EParticleSignificanceLevel& MaxSignificanceLevelField() { return *GetNativePointerField<EParticleSignificanceLevel*>(this, ASAAPI_CACHED_FIELD("UParticleSystem.MaxSignificanceLevel")); }
	unsigned int& MinTimeBetweenTicksField() { return *GetNativePointerField<unsigned int*>(this, ASAAPI_CACHED_FIELD("UParticleSystem.MinTimeBetweenTicks")); }
	float& InsignificanceDelayField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UParticleSystem.InsignificanceDelay")); }
	UE::Math::TVector<double>& MacroUVPositionField() { return *GetNativePointerField<UE::Math::TVector<double>*>(this, ASAAPI_CACHED_FIELD("UParticleSystem.MacroUVPosition")); }
	EParticleSignificanceLevel& HighestSignificanceField() { return *GetNativePointerField<EParticleSignificanceLevel*>(this, ASAAPI_CACHED_FIELD("UParticleSystem.HighestSignificance")); }
	EParticleSignificanceLevel& LowestSignificanceField() { return *GetNativePointerField<EParticleSignificanceLevel*>(this, ASAAPI_CACHED_FIELD("UParticleSystem.LowestSignificance")); }
	float& OverrideMaxDrawDistanceField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UParticleSystem.OverrideMaxDrawDistance")); }
	float& CustomTimeDilationField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UParticleSystem.CustomTimeDilation")); }
	BitFieldValue<bool, unsigned char> bOrientZAxisTowardCamera() { return { this, ASAAPI_CACHED_BITFIELD("UParticleSystem.bOrientZAxisTowardCamera")}; }
	BitFieldValue<bool, unsigned char> bAllowLOD() { return { this, ASAAPI_CACHED_BITFIELD("UParticleSystem.bAllowLOD")}; }
	BitFieldValue<bool, unsigned char> bUseFixedRelativeBoundingBox() { return { this, ASAAPI_CACHED_BITFIELD("UParticleSystem.bUseFixedRelativeBoundingBox")}; }
	BitFieldValue<bool, unsigned char> bShouldResetPeakCounts() { return { this, ASAAPI_CACHED_BITFIELD("UParticleSystem.bShouldResetPeakCounts")}; }
	BitFieldValue<bool, unsigned char> bHasPhysics() { return { this, ASAAPI_CACHED_BITFIELD("UParticleSystem.bHasPhysics")}; }
	BitFieldValue<bool, unsigned char> bUseRealtimeThumbnail() { return { this, ASAAPI_CACHED_BITFIELD("UParticleSystem.bUseRealtimeThumbnail")}; }
	BitFieldValue<bool, unsigned char> ThumbnailImageOutOfDate() { return { this, ASAAPI_CACHED_BITFIELD("UParticleSystem.ThumbnailImageOutOfDate")}; }
	BitFieldValue<bool, unsigned char> bIsElligibleForAsyncTick() { return { this, ASAAPI_CACHED_BITFIELD("UParticleSystem.bIsElligibleForAsyncTick")}; }
	BitFieldValue<bool, unsigned char> bIsElligibleForAsyncTickComputed() { return { this, ASAAPI_CACHED_BITFIELD("UParticleSystem.bIsElligibleForAsyncTickComputed")}; }
	BitFieldValue<bool, unsigned char> bUseDelayRange() { return { this, ASAAPI_CACHED_BITFIELD("UParticleSystem.bUseDelayRange")}; }
	BitFieldValue<bool, unsigned char> bAllowManagedTicking() { return { this, ASAAPI_CACHED_BITFIELD("UParticleSystem.bAllowManagedTicking")}; }
	BitFieldValue<bool, unsigned char> bAutoDeactivate() { return { this, ASAAPI_CACHED_BITFIELD("UParticleSystem.bAutoDeactivate")}; }
	BitFieldValue<bool, unsigned char> bRegenerateLODDuplicate() { return { this, ASAAPI_CACHED_BITFIELD("UParticleSystem.bRegenerateLODDuplicate")}; }
	BitFieldValue<bool, unsigned char> bAnyEmitterLoopsForever() { return { this, ASAAPI_CACHED_BITFIELD("UParticleSystem.bAnyEmitterLoopsForever")}; }
	BitFieldValue<bool, unsigned char> bShouldManageSignificance() { return { this, ASAAPI_CACHED_BITFIELD("UParticleSystem.bShouldManageSignificance")}; }
	BitFieldValue<bool, unsigned char> bIsImmortal() { return { this, ASAAPI_CACHED_BITFIELD("UParticleSystem.bIsImmortal")}; }
	BitFieldValue<bool, unsigned char> bWillBecomeZombie() { return { this, ASAAPI_CACHED_BITFIELD("UParticleSystem.bWillBecomeZombie")}; }
	BitFieldValue<bool, unsigned __int32> bLocalSpaceUsesParticleBase() { return { this, ASAAPI_CACHED_BITFIELD("UParticleSystem.bLocalSpaceUsesParticleBase")}; }
	BitFieldValue<bool, unsigned __int32> bForceHighQualityEmitter() { return { this, ASAAPI_CACHED_BITFIELD("UParticleSystem.bForceHighQualityEmitter")}; }
	BitFieldValue<bool, unsigned __int32> bForcePreventInactiveLoopReset() { return { this, ASAAPI_CACHED_BITFIELD("UParticleSystem.bForcePreventInactiveLoopReset")}; }
	void PostLoad() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UParticleSystem.PostLoad()")); }
	bool CanBeClusterRoot() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UParticleSystem.CanBeClusterRoot()")); }
	void Serialize(FArchive& Ar) { NativeCall<void, FArchive&>(this, ASAAPI_CACHED_FUNCTION("UParticleSystem.Serialize(FArchive&)"), Ar); }
	bool IsPostLoadThreadSafe() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UParticleSystem.IsPostLoadThreadSafe()")); }
	bool CalculateMaxActiveParticleCounts() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UParticleSystem.CalculateMaxActiveParticleCounts()")); }
	void PrecacheAssetPSOs() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UParticleSystem.PrecacheAssetPSOs()")); }
	bool CanTickInAnyThread() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UParticleSystem.CanTickInAnyThread()")); }
	int GetLODLevelCount() { return NativeCall<int>(this, ASAAPI_CACHED_FUNCTION("UParticleSystem.GetLODLevelCount()")); }
	bool SetLODDistance(int LODLevelIndex, float InDistance) { return NativeCall<bool, int, float>(this, ASAAPI_CACHED_FUNCTION("UParticleSystem.SetLODDistance(int,float)"), LODLevelIndex, InDistance); }
	bool DoesAnyEmitterHaveMotionBlur(int LODLevelIndex) { return NativeCall<bool, int>(this, ASAAPI_CACHED_FUNCTION("UParticleSystem.DoesAnyEmitterHaveMotionBlur(int)"), LODLevelIndex); }
	float GetLODDistance(int LODLevelIndex) { return NativeCall<float, int>(this, ASAAPI_CACHED_FUNCTION("UParticleSystem.GetLODDistance(int)"), LODLevelIndex); }
};
