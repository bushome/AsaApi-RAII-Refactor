#pragma once
#include "BulkForward.h"
#include "AActor.h"

struct ALODActor : public AActor
{
public:
	ALODActor() = delete;
	~ALODActor() = delete;
	ALODActor(const ALODActor&) = delete;
	ALODActor& operator=(const ALODActor&) = delete;
	static UClass* StaticClass() { return AsaApi::ResolveClass("ALODActor"); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("ALODActor"); }

	FName& KeyField() { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("ALODActor.Key")); }
	float& LODDrawDistanceField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("ALODActor.LODDrawDistance")); }
	int& LODLevelField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("ALODActor.LODLevel")); }
	unsigned char& CachedNumHLODLevelsField() { return *GetNativePointerField<unsigned char*>(this, ASAAPI_CACHED_FIELD("ALODActor.CachedNumHLODLevels")); }
	float& ResetDrawDistanceTimeField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("ALODActor.ResetDrawDistanceTime")); }
	BitFieldValue<bool, unsigned char> bHasActorTriedToRegisterComponents() { return { this, ASAAPI_CACHED_BITFIELD("ALODActor.bHasActorTriedToRegisterComponents")}; }
	BitFieldValue<bool, unsigned char> bHasPatchedUpParent() { return { this, ASAAPI_CACHED_BITFIELD("ALODActor.bHasPatchedUpParent")}; }
	BitFieldValue<bool, unsigned char> bRequiresLODScreenSizeConversion() { return { this, ASAAPI_CACHED_BITFIELD("ALODActor.bRequiresLODScreenSizeConversion")}; }
	BitFieldValue<bool, unsigned char> bNeedsDrawDistanceReset() { return { this, ASAAPI_CACHED_BITFIELD("ALODActor.bNeedsDrawDistanceReset")}; }
	void UpdateOverrideTransitionDistance() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("ALODActor.UpdateOverrideTransitionDistance()")); }
	FString* GetDetailedInfoInternal(FString* result) { return NativeCall<FString*, FString*>(this, ASAAPI_CACHED_FUNCTION("ALODActor.GetDetailedInfoInternal()"), result); }
	static void ParseOverrideDistancesCVar() { NativeCall<void>(nullptr, ASAAPI_CACHED_FUNCTION("ALODActor.ParseOverrideDistancesCVar()")); }
	void UpdateRegistrationToMatchMaximumLODLevel() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("ALODActor.UpdateRegistrationToMatchMaximumLODLevel()")); }
	void UnregisterMeshComponents() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("ALODActor.UnregisterMeshComponents()")); }
	void Serialize(FArchive& Ar) { NativeCall<void, FArchive&>(this, ASAAPI_CACHED_FUNCTION("ALODActor.Serialize(FArchive&)"), Ar); }
	void PostRegisterAllComponents() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("ALODActor.PostRegisterAllComponents()")); }
	bool IsLevelBoundsRelevant() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("ALODActor.IsLevelBoundsRelevant()")); }
	void SetComponentsMinDrawDistance(float InMinDrawDistance, bool bInMarkRenderStateDirty) { NativeCall<void, float, bool>(this, ASAAPI_CACHED_FUNCTION("ALODActor.SetComponentsMinDrawDistance(float,bool)"), InMinDrawDistance, bInMarkRenderStateDirty); }
	void Tick(float DeltaSeconds) { NativeCall<void, float>(this, ASAAPI_CACHED_FUNCTION("ALODActor.Tick(float)"), DeltaSeconds); }
	static void OnCVarsChanged() { NativeCall<void>(nullptr, ASAAPI_CACHED_FUNCTION("ALODActor.OnCVarsChanged()")); }
	void OnSubActorEndPlay(AActor* Actor, EEndPlayReason::Type Reason) { NativeCall<void, AActor*, EEndPlayReason::Type>(this, ASAAPI_CACHED_FUNCTION("ALODActor.OnSubActorEndPlay(AActor*,EEndPlayReason::Type)"), Actor, Reason); }
	void PostLoad() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("ALODActor.PostLoad()")); }
};
