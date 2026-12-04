#pragma once
#include "BulkForward.h"

struct APrimalBotAIController : APrimalDinoAIController
{
    // Fields

    float& DinoSearchRadiusField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalBotAIController.DinoSearchRadius")); }
    AAIAttackCoordinator*& AttackCoordinatorField() { return *GetNativePointerField<AAIAttackCoordinator**>(this, ASAAPI_CACHED_FIELD("APrimalBotAIController.AttackCoordinator")); }
    TSubclassOf<APrimalDinoAIController>& RiddenDinoControllerClassField() { return *GetNativePointerField<TSubclassOf<APrimalDinoAIController>*>(this, ASAAPI_CACHED_FIELD("APrimalBotAIController.RiddenDinoControllerClass")); }
    TWeakObjectPtr<APrimalDinoCharacter>& ClaimedDinoField() { return *GetNativePointerField<TWeakObjectPtr<APrimalDinoCharacter>*>(this, ASAAPI_CACHED_FIELD("APrimalBotAIController.ClaimedDino")); }
    long double& LastTimeGivenAttackPriorityField() { return *GetNativePointerField<long double*>(this, ASAAPI_CACHED_FIELD("APrimalBotAIController.LastTimeGivenAttackPriority")); }

    // Bitfields


    // Functions

    // Unavailable in UE 5.8.3: no matching current declaration with a supported runtime key
	// static UClass* StaticClass();
	static UClass* StaticClass() { return AsaApi::ResolveClass("APrimalBotAIController"); }
    // Unavailable in UE 5.8.3: no matching current declaration with a supported runtime key
	// static void StaticRegisterNativesAPrimalBotAIController();
    //void InitializeBlackboardValues(const APrimalBotCharacter* Bot) { NativeCall<void, const APrimalBotCharacter*>(this, "APrimalBotAIController.InitializeBlackboardValues(APrimalBotCharacter*)", Bot); }
    void OnPossess(APawn* InPawn) { NativeCall<void, APawn*>(this, ASAAPI_CACHED_FUNCTION("APrimalBotAIController.OnPossess(APawn*)"), InPawn); }
    float TimeSinceGivenAttackPriority() { return NativeCall<float>(this, ASAAPI_CACHED_FUNCTION("APrimalBotAIController.TimeSinceGivenAttackPriority()")); }
    void UpdateDinoClaim() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APrimalBotAIController.UpdateDinoClaim()")); }
    APrimalDinoCharacter* FindADinoToClaim() { return NativeCall<APrimalDinoCharacter*>(this, ASAAPI_CACHED_FUNCTION("APrimalBotAIController.FindADinoToClaim()")); }
    bool ClaimDino(APrimalDinoCharacter* Dino) { return NativeCall<bool, APrimalDinoCharacter*>(this, ASAAPI_CACHED_FUNCTION("APrimalBotAIController.ClaimDino(APrimalDinoCharacter*)"), Dino); }
    void ReleaseClaimOnDino() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APrimalBotAIController.ReleaseClaimOnDino()")); }
    bool IsDinoRideable(APrimalDinoCharacter* Dino) { return NativeCall<bool, APrimalDinoCharacter*>(this, ASAAPI_CACHED_FUNCTION("APrimalBotAIController.IsDinoRideable(APrimalDinoCharacter*)"), Dino); }
    void OnCharacterAttachedToDino(APrimalDinoCharacter* Dino) { NativeCall<void, APrimalDinoCharacter*>(this, ASAAPI_CACHED_FUNCTION("APrimalBotAIController.OnCharacterAttachedToDino(APrimalDinoCharacter*)"), Dino); }
    void OnCharacterDetachedFromDino(APrimalDinoCharacter* Dino) { NativeCall<void, APrimalDinoCharacter*>(this, ASAAPI_CACHED_FUNCTION("APrimalBotAIController.OnCharacterDetachedFromDino(APrimalDinoCharacter*)"), Dino); }
    void ChangedAITarget_Implementation(AActor* OldTarget) { NativeCall<void, AActor*>(this, ASAAPI_CACHED_FUNCTION("APrimalBotAIController.ChangedAITarget_Implementation(AActor*)"), OldTarget); }
    void SetHasAttackPriority(bool Value) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("APrimalBotAIController.SetHasAttackPriority(bool)"), Value); }
    bool WantsAttackPriority() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("APrimalBotAIController.WantsAttackPriority()")); }
    bool GetHasAttackPriority() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("APrimalBotAIController.GetHasAttackPriority()")); }
    void SetRiddenDinoAttackPriority() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APrimalBotAIController.SetRiddenDinoAttackPriority()")); }
    void SetControllerOnDino(APrimalDinoCharacter* Dino) { NativeCall<void, APrimalDinoCharacter*>(this, ASAAPI_CACHED_FUNCTION("APrimalBotAIController.SetControllerOnDino(APrimalDinoCharacter*)"), Dino); }
    //UPrimalBotRidingComponent* GetBotRidingComponent(const APrimalDinoCharacter* Dino) { return NativeCall<UPrimalBotRidingComponent*, const APrimalDinoCharacter*>(this, "APrimalBotAIController.GetBotRidingComponent(APrimalDinoCharacter*)", Dino); }

	float& SeatingStructureSearchRadiusField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalBotAIController.SeatingStructureSearchRadius")); }
	float& SeatingStructureSearchRadiusStationairyField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalBotAIController.SeatingStructureSearchRadiusStationairy")); }
	int& ClaimedSeatingStructureSeatNumberField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("APrimalBotAIController.ClaimedSeatingStructureSeatNumber")); }

	TWeakObjectPtr<APrimalStructureSeating, FWeakObjectPtr>& ClaimedSeatingStructureField() { return *GetNativePointerField<TWeakObjectPtr<APrimalStructureSeating, FWeakObjectPtr>*>(this, ASAAPI_CACHED_FIELD("APrimalBotAIController.ClaimedSeatingStructure")); }
	TWeakObjectPtr<APrimalBotCharacter, FWeakObjectPtr>& ControlledBotField() { return *GetNativePointerField<TWeakObjectPtr<APrimalBotCharacter, FWeakObjectPtr>*>(this, ASAAPI_CACHED_FIELD("APrimalBotAIController.ControlledBot")); }
	BitFieldValue<bool, unsigned char> bClaimTamedDinos() { return { this, ASAAPI_CACHED_BITFIELD("APrimalBotAIController.bClaimTamedDinos")}; }
	void SetIsDodgingBlackboardValue(bool value) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("APrimalBotAIController.SetIsDodgingBlackboardValue(bool)"), value); }
	bool IsTooCloseToAttack() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("APrimalBotAIController.IsTooCloseToAttack()")); }
	APrimalStructureSeating* FindSeatingStructureToClaim(int& outSeatNumber) { return NativeCall<APrimalStructureSeating*, int&>(this, ASAAPI_CACHED_FUNCTION("APrimalBotAIController.FindSeatingStructureToClaim(int&)"), outSeatNumber); }
	void SetForcePathUpdate(bool value) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("APrimalBotAIController.SetForcePathUpdate(bool)"), value); }
	bool IsTooFarToAttack() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("APrimalBotAIController.IsTooFarToAttack()")); }
	void InitializeBlackboardValues(const APrimalBotCharacter* Bot) { NativeCall<void, const APrimalBotCharacter*>(this, ASAAPI_CACHED_FUNCTION("APrimalBotAIController.InitializeBlackboardValues(APrimalBotCharacter*)"), Bot); }
	APrimalStructureSeating* BPFindSeatingStructureToClaim(int& outSeatNumber) { return NativeCall<APrimalStructureSeating*, int&>(this, ASAAPI_CACHED_FUNCTION("APrimalBotAIController.BPFindSeatingStructureToClaim(int&)"), outSeatNumber); }
	bool CanSitOnStructure(APrimalStructureSeating* Structure) { return NativeCall<bool, APrimalStructureSeating*>(this, ASAAPI_CACHED_FUNCTION("APrimalBotAIController.CanSitOnStructure(APrimalStructureSeating*)"), Structure); }
	void UpdateSeatingStructureClaim() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APrimalBotAIController.UpdateSeatingStructureClaim()")); }
	void SetAttackCoordinator(AAIAttackCoordinator* Coordinator) { NativeCall<void, AAIAttackCoordinator*>(this, ASAAPI_CACHED_FUNCTION("APrimalBotAIController.SetAttackCoordinator(AAIAttackCoordinator*)"), Coordinator); }
	bool ShouldReleaseFromSeatingStructure() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("APrimalBotAIController.ShouldReleaseFromSeatingStructure()")); }
	void BPOnCharacterDetachedFromStructure(APrimalStructureSeating* Structure) { NativeCall<void, APrimalStructureSeating*>(this, ASAAPI_CACHED_FUNCTION("APrimalBotAIController.BPOnCharacterDetachedFromStructure(APrimalStructureSeating*)"), Structure); }
	void OnUnPossess() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APrimalBotAIController.OnUnPossess()")); }
	AActor* GetAlternativeSourceActorForOverlapTargetCheckTraces() { return NativeCall<AActor*>(this, ASAAPI_CACHED_FUNCTION("APrimalBotAIController.GetAlternativeSourceActorForOverlapTargetCheckTraces()")); }
	void BPOnCharacterDetachedFromDino(APrimalDinoCharacter* Dino) { NativeCall<void, APrimalDinoCharacter*>(this, ASAAPI_CACHED_FUNCTION("APrimalBotAIController.BPOnCharacterDetachedFromDino(APrimalDinoCharacter*)"), Dino); }
	void BPOnCharacterAttachedToDino(APrimalDinoCharacter* Dino) { NativeCall<void, APrimalDinoCharacter*>(this, ASAAPI_CACHED_FUNCTION("APrimalBotAIController.BPOnCharacterAttachedToDino(APrimalDinoCharacter*)"), Dino); }
	void SetIsStationairyBlackboardValue(bool value) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("APrimalBotAIController.SetIsStationairyBlackboardValue(bool)"), value); }
	void OnCharacterAttachedToStructure(APrimalStructureSeating* Structure, int SeatNumber) { NativeCall<void, APrimalStructureSeating*, int>(this, ASAAPI_CACHED_FUNCTION("APrimalBotAIController.OnCharacterAttachedToStructure(APrimalStructureSeating*,int)"), Structure, SeatNumber); }
	void OnCharacterDetachedFromStructure(APrimalStructureSeating* Structure) { NativeCall<void, APrimalStructureSeating*>(this, ASAAPI_CACHED_FUNCTION("APrimalBotAIController.OnCharacterDetachedFromStructure(APrimalStructureSeating*)"), Structure); }
	void BPOnCharacterAttachedToStructure(APrimalStructureSeating* Structure, int SeatNumber) { NativeCall<void, APrimalStructureSeating*, int>(this, ASAAPI_CACHED_FUNCTION("APrimalBotAIController.BPOnCharacterAttachedToStructure(APrimalStructureSeating*,int)"), Structure, SeatNumber); }
	APrimalDinoCharacter* BPFindDinoToClaim() { return NativeCall<APrimalDinoCharacter*>(this, ASAAPI_CACHED_FUNCTION("APrimalBotAIController.BPFindDinoToClaim()")); }
	UPrimalBotRidingComponent* GetBotRidingComponent(const APrimalDinoCharacter* Dino) { return NativeCall<UPrimalBotRidingComponent*, const APrimalDinoCharacter*>(this, ASAAPI_CACHED_FUNCTION("APrimalBotAIController.GetBotRidingComponent(APrimalDinoCharacter*)"), Dino); }
	void BPOnDinoClaimed(APrimalDinoCharacter* Dino) { NativeCall<void, APrimalDinoCharacter*>(this, ASAAPI_CACHED_FUNCTION("APrimalBotAIController.BPOnDinoClaimed(APrimalDinoCharacter*)"), Dino); }
	bool ClaimSeatingStructure(APrimalStructureSeating* Structure, int SeatNumber) { return NativeCall<bool, APrimalStructureSeating*, int>(this, ASAAPI_CACHED_FUNCTION("APrimalBotAIController.ClaimSeatingStructure(APrimalStructureSeating*,int)"), Structure, SeatNumber); }
	void BPOnClaimedSeatingStructure(APrimalStructureSeating* Structure, int SeatNumber) { NativeCall<void, APrimalStructureSeating*, int>(this, ASAAPI_CACHED_FUNCTION("APrimalBotAIController.BPOnClaimedSeatingStructure(APrimalStructureSeating*,int)"), Structure, SeatNumber); }
	void ReleaseClaimOnSeatingStructure() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APrimalBotAIController.ReleaseClaimOnSeatingStructure()")); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("APrimalBotAIController"); }
};