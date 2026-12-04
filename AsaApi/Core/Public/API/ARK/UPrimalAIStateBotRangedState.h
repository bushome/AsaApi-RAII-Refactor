#pragma once
#include "BulkForward.h"
#include "GameplayForward.h"
#include "UPrimalAIStateDinoRangedState.h"

struct UPrimalAIStateBotRangedState : UPrimalAIStateDinoRangedState
{
public:
	UPrimalAIStateBotRangedState() = delete;
	~UPrimalAIStateBotRangedState() = delete;
	UPrimalAIStateBotRangedState(const UPrimalAIStateBotRangedState&) = delete;
	UPrimalAIStateBotRangedState& operator=(const UPrimalAIStateBotRangedState&) = delete;
	static UClass* StaticClass() { return AsaApi::ResolveClass("UPrimalAIStateBotRangedState"); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("UPrimalAIStateBotRangedState"); }

	bool& bDrawDebugField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UPrimalAIStateBotRangedState.bDrawDebug")); }
	float& ChanceBotWillAimDirectlyAtPlayerField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UPrimalAIStateBotRangedState.ChanceBotWillAimDirectlyAtPlayer")); }
	float& ChanceBotWillAimDirectlyAtDinoField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UPrimalAIStateBotRangedState.ChanceBotWillAimDirectlyAtDino")); }
	float& ChanceBotWillCompletelyMissPlayerField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UPrimalAIStateBotRangedState.ChanceBotWillCompletelyMissPlayer")); }
	float& ChanceBotWillCompletelyMissDinoField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UPrimalAIStateBotRangedState.ChanceBotWillCompletelyMissDino")); }
	float& ConeHalfAngleField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UPrimalAIStateBotRangedState.ConeHalfAngle")); }
	float& ConeHalfAngleRandRangeField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UPrimalAIStateBotRangedState.ConeHalfAngleRandRange")); }
	bool& bUseBPGetSocketLocationField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UPrimalAIStateBotRangedState.bUseBPGetSocketLocation")); }



	UE::Math::TVector<double>* BPGetSocketLocation(UE::Math::TVector<double>* result) { return NativeCall<UE::Math::TVector<double>*, UE::Math::TVector<double>*>(this, ASAAPI_CACHED_FUNCTION("UPrimalAIStateBotRangedState.BPGetSocketLocation()"), result); }
	void EndAnimationState(FName CustomEventName, ENetRole Role) { NativeCall<void, FName, ENetRole>(this, ASAAPI_CACHED_FUNCTION("UPrimalAIStateBotRangedState.EndAnimationState(FName,ENetRole)"), CustomEventName, Role); }
};
