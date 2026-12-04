#pragma once
#include "BulkForward.h"


struct APlayerState : AInfo
{
	// Fields

	float& ScoreField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APlayerState.Score")); }
	int& PlayerIdField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("APlayerState.PlayerId")); }
	unsigned __int8& CurPingBucketField() { return *GetNativePointerField<unsigned __int8*>(this, ASAAPI_CACHED_FIELD("APlayerState.CurPingBucket")); }
	int& StartTimeField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("APlayerState.StartTime")); }
	TSubclassOf<ULocalMessage>& EngineMessageClassField() { return *GetNativePointerField<TSubclassOf<ULocalMessage>*>(this, ASAAPI_CACHED_FIELD("APlayerState.EngineMessageClass")); }
	float& ExactPingField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APlayerState.ExactPing")); }
	// Unavailable in UE 5.8.3: no matching current declaration with a supported runtime key
	// float& ExactPingV2Field();
	FString& SavedNetworkAddressField() { return *GetNativePointerField<FString*>(this, ASAAPI_CACHED_FIELD("APlayerState.SavedNetworkAddress")); }
	FUniqueNetIdRepl& UniqueIdField() { return *GetNativePointerField<FUniqueNetIdRepl*>(this, ASAAPI_CACHED_FIELD("APlayerState.UniqueId")); }
	FName& SessionNameField() { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("APlayerState.SessionName")); }
	FOnPlayerStatePawnSet& OnPawnSetField() { return *GetNativePointerField<FOnPlayerStatePawnSet*>(this, ASAAPI_CACHED_FIELD("APlayerState.OnPawnSet")); }
	TObjectPtr<APawn>& PawnPrivateField() { return *GetNativePointerField<TObjectPtr<APawn>*>(this, ASAAPI_CACHED_FIELD("APlayerState.PawnPrivate")); }
	FieldArray<PingAvgData, 4> PingBucketField() { return { this, ASAAPI_CACHED_FIELD("APlayerState.PingBucket") }; }
	//FieldArray<PingAvgDataV2, 4> PingBucketV2Field() { return { this, "APlayerState.PingBucketV2" }; }
	float& CurPingBucketTimestampField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APlayerState.CurPingBucketTimestamp")); }
	FString& PlayerNamePrivateField() { return *GetNativePointerField<FString*>(this, ASAAPI_CACHED_FIELD("APlayerState.PlayerNamePrivate")); }
	FString& OldNamePrivateField() { return *GetNativePointerField<FString*>(this, ASAAPI_CACHED_FIELD("APlayerState.OldNamePrivate")); }

	// Bitfields

	BitFieldValue<bool, unsigned __int32> bShouldUpdateReplicatedPing() { return { this, ASAAPI_CACHED_BITFIELD("APlayerState.bShouldUpdateReplicatedPing") }; }
	BitFieldValue<bool, unsigned __int32> bIsSpectator() { return { this, ASAAPI_CACHED_BITFIELD("APlayerState.bIsSpectator") }; }
	BitFieldValue<bool, unsigned __int32> bOnlySpectator() { return { this, ASAAPI_CACHED_BITFIELD("APlayerState.bOnlySpectator") }; }
	BitFieldValue<bool, unsigned __int32> bIsABot() { return { this, ASAAPI_CACHED_BITFIELD("APlayerState.bIsABot") }; }
	BitFieldValue<bool, unsigned __int32> bHasBeenWelcomed() { return { this, ASAAPI_CACHED_BITFIELD("APlayerState.bHasBeenWelcomed") }; }
	BitFieldValue<bool, unsigned __int32> bIsInactive() { return { this, ASAAPI_CACHED_BITFIELD("APlayerState.bIsInactive") }; }
	BitFieldValue<bool, unsigned __int32> bFromPreviousLevel() { return { this, ASAAPI_CACHED_BITFIELD("APlayerState.bFromPreviousLevel") }; }
	BitFieldValue<bool, unsigned __int32> bUseCustomPlayerNames() { return { this, ASAAPI_CACHED_BITFIELD("APlayerState.bUseCustomPlayerNames") }; }

	// Functions

	static UClass* StaticClass() { return AsaApi::ResolveClass("APlayerState"); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("APlayerState"); }
	FString* GetPlayerNameCustom(FString* result) { return NativeCall<FString*, FString*>(this, ASAAPI_CACHED_FUNCTION("APlayerState.GetPlayerNameCustom()"), result); }
	//     bool IsSpectator() { return NativeCall<bool>(this, "APlayerState.IsSpectator()"); }
	// FUNCTION MISSING: APlayerState.IsSpectator()
	// Unavailable in UE 5.8.3: no matching current declaration with a supported runtime key
	// static void StaticRegisterNativesAPlayerState();
	// Unavailable in UE 5.8.3: no matching current declaration with a supported runtime key
	// void ValidateGeneratedRepEnums(const TArray<FRepRecord, TSizedDefaultAllocator<32> >* ClassReps);
	void UpdatePing(float InPing) { NativeCall<void, float>(this, ASAAPI_CACHED_FUNCTION("APlayerState.UpdatePing(float)"), InPing); }
	void RecalculateAvgPing() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APlayerState.RecalculateAvgPing()")); }
	void OverrideWith(APlayerState* PlayerState) { NativeCall<void, APlayerState*>(this, ASAAPI_CACHED_FUNCTION("APlayerState.OverrideWith(APlayerState*)"), PlayerState); }
	void PostInitializeComponents() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APlayerState.PostInitializeComponents()")); }
	void ClientInitialize(AController* C) { NativeCall<void, AController*>(this, ASAAPI_CACHED_FUNCTION("APlayerState.ClientInitialize(AController*)"), C); }
	void OnRep_bIsInactive() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APlayerState.OnRep_bIsInactive()")); }
	bool ShouldBroadCastWelcomeMessage(bool bExiting) { return NativeCall<bool, bool>(this, ASAAPI_CACHED_FUNCTION("APlayerState.ShouldBroadCastWelcomeMessage(bool)"), bExiting); }
	void Destroyed() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APlayerState.Destroyed()")); }
	FString* GetHumanReadableName(FString* result) { return NativeCall<FString*, FString*>(this, ASAAPI_CACHED_FUNCTION("APlayerState.GetHumanReadableName()"), result); }
	void OnRep_PlayerName() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APlayerState.OnRep_PlayerName()")); }
	void SetPlayerNameInternal(const FString* S) { NativeCall<void, const FString*>(this, ASAAPI_CACHED_FUNCTION("APlayerState.SetPlayerNameInternal(FString&)"), S); }
	void SetPlayerName(const FString* S) { NativeCall<void, const FString*>(this, ASAAPI_CACHED_FUNCTION("APlayerState.SetPlayerName(FString&)"), S); }
	FString* GetPlayerName(FString* result) { return NativeCall<FString*, FString*>(this, ASAAPI_CACHED_FUNCTION("APlayerState.GetPlayerName()"), result); }
	FString* GetOldPlayerName(FString* result) { return NativeCall<FString*, FString*>(this, ASAAPI_CACHED_FUNCTION("APlayerState.GetOldPlayerName()"), result); }
	void SetOldPlayerName(const FString* S) { NativeCall<void, const FString*>(this, ASAAPI_CACHED_FUNCTION("APlayerState.SetOldPlayerName(FString&)"), S); }
	void HandleWelcomeMessage() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APlayerState.HandleWelcomeMessage()")); }
	void OnRep_UniqueId() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APlayerState.OnRep_UniqueId()")); }
	void RegisterPlayerWithSession(bool bWasFromInvite) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("APlayerState.RegisterPlayerWithSession(bool)"), bWasFromInvite); }
	void UnregisterPlayerWithSession() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APlayerState.UnregisterPlayerWithSession()")); }
	APlayerState* Duplicate() { return NativeCall<APlayerState*>(this, ASAAPI_CACHED_FUNCTION("APlayerState.Duplicate()")); }
	void SeamlessTravelTo(APlayerState* NewPlayerState) { NativeCall<void, APlayerState*>(this, ASAAPI_CACHED_FUNCTION("APlayerState.SeamlessTravelTo(APlayerState*)"), NewPlayerState); }
	void GetLifetimeReplicatedProps(TArray<FLifetimeProperty, TSizedDefaultAllocator<32> >* OutLifetimeProps) { NativeCall<void, TArray<FLifetimeProperty, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FUNCTION("APlayerState.GetLifetimeReplicatedProps(TArray<FLifetimeProperty,TSizedDefaultAllocator<32>>&)"), OutLifetimeProps); }
	void SetUniqueId(const TSharedPtr<FUniqueNetId const>* InUniqueId) { NativeCall<void, const TSharedPtr<FUniqueNetId const>*>(this, ASAAPI_CACHED_FUNCTION("APlayerState.SetUniqueId(FUniqueNetIdRepl&)"), InUniqueId); }
	void SetUniqueId(FUniqueNetIdRepl* NewUniqueId) { NativeCall<void, FUniqueNetIdRepl*>(this, ASAAPI_CACHED_FUNCTION("APlayerState.SetUniqueId(FUniqueNetIdRepl&&)"), NewUniqueId); }
	void SetPawnPrivate(APawn* InPawn) { NativeCall<void, APawn*>(this, ASAAPI_CACHED_FUNCTION("APlayerState.SetPawnPrivate(APawn*)"), InPawn); }

	unsigned char& CompressedPingField() { return *GetNativePointerField<unsigned char*>(this, ASAAPI_CACHED_FIELD("APlayerState.CompressedPing")); }
	void DispatchOverrideWith(APlayerState* PlayerState) { NativeCall<void, APlayerState*>(this, ASAAPI_CACHED_FUNCTION("APlayerState.DispatchOverrideWith(APlayerState*)"), PlayerState); }
	void OnRep_PlayerId() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APlayerState.OnRep_PlayerId()")); }
	void SetPlayerId(int NewId) { NativeCall<void, int>(this, ASAAPI_CACHED_FUNCTION("APlayerState.SetPlayerId(int)"), NewId); }
	void GetActorBounds(bool bOnlyCollidingComponents, UE::Math::TVector<double>& Origin, UE::Math::TVector<double>& BoxExtent, bool bIncludeFromChildActors) { NativeCall<void, bool, UE::Math::TVector<double>&, UE::Math::TVector<double>&, bool>(this, ASAAPI_CACHED_FUNCTION("APlayerState.GetActorBounds(bool,UE::Math::TVector<double>&,UE::Math::TVector<double>&,bool)"), bOnlyCollidingComponents, Origin, BoxExtent, bIncludeFromChildActors); }
	UE::Math::TVector<double>* GetVelocity(UE::Math::TVector<double>* result, bool bIsForRagdoll) { return NativeCall<UE::Math::TVector<double>*, UE::Math::TVector<double>*, bool>(this, ASAAPI_CACHED_FUNCTION("APlayerState.GetVelocity(bool)"), result, bIsForRagdoll); }
	void OnSetUniqueId() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APlayerState.OnSetUniqueId()")); }
	void SetIsOnlyASpectator(bool bNewSpectator) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("APlayerState.SetIsOnlyASpectator(bool)"), bNewSpectator); }
	float GetPingInMilliseconds() { return NativeCall<float>(this, ASAAPI_CACHED_FUNCTION("APlayerState.GetPingInMilliseconds()")); }
	FString* GetNetPlayerName(FString* result) { return NativeCall<FString*, FString*>(this, ASAAPI_CACHED_FUNCTION("APlayerState.GetNetPlayerName()"), result); }
	void OnDeactivated() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APlayerState.OnDeactivated()")); }
	void Reset() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APlayerState.Reset()")); }
	void OnReactivated() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APlayerState.OnReactivated()")); }
	bool TeleportTo(const UE::Math::TVector<double>& DestLocation, const UE::Math::TRotator<double>& DestRotation, bool bIsATest, bool bNoCheck) { return NativeCall<bool, const UE::Math::TVector<double>&, const UE::Math::TRotator<double>&, bool, bool>(this, ASAAPI_CACHED_FUNCTION("APlayerState.TeleportTo(UE::Math::TVector<double>&,UE::Math::TRotator<double>&,bool,bool)"), DestLocation, DestRotation, bIsATest, bNoCheck); }
	void SetIsInactive(bool bNewInactive) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("APlayerState.SetIsInactive(bool)"), bNewInactive); }
	void CopyProperties(APlayerState* PlayerState) { NativeCall<void, APlayerState*>(this, ASAAPI_CACHED_FUNCTION("APlayerState.CopyProperties(APlayerState*)"), PlayerState); }
	APlayerController* GetPlayerController() { return NativeCall<APlayerController*>(this, ASAAPI_CACHED_FUNCTION("APlayerState.GetPlayerController()")); }
	void OnRep_Score() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APlayerState.OnRep_Score()")); }
	void SetIsSpectator(bool bNewSpectator) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("APlayerState.SetIsSpectator(bool)"), bNewSpectator); }
	void SetIsFromPreviousLevel(bool bNewFromPreviousLevel) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("APlayerState.SetIsFromPreviousLevel(bool)"), bNewFromPreviousLevel); }
};