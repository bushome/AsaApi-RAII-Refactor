#pragma once
#include "BulkForward.h"
#include "AActor.h"

struct AOnlineBeacon : public AActor
{
public:
	AOnlineBeacon() = delete;
	~AOnlineBeacon() = delete;
	AOnlineBeacon(const AOnlineBeacon&) = delete;
	AOnlineBeacon& operator=(const AOnlineBeacon&) = delete;
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("AOnlineBeacon"); }

	float& BeaconConnectionInitialTimeoutField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("AOnlineBeacon.BeaconConnectionInitialTimeout")); }
	float& BeaconConnectionTimeoutField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("AOnlineBeacon.BeaconConnectionTimeout")); }
	EBeaconState::Type& BeaconStateField() { return *GetNativePointerField<EBeaconState::Type*>(this, ASAAPI_CACHED_FIELD("AOnlineBeacon.BeaconState")); }
	FDelegateHandle& HandleNetworkFailureDelegateHandleField() { return *GetNativePointerField<FDelegateHandle*>(this, ASAAPI_CACHED_FIELD("AOnlineBeacon.HandleNetworkFailureDelegateHandle")); }
	FName& NetDriverDefinitionNameField() { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("AOnlineBeacon.NetDriverDefinitionName")); }
	void HandleNetworkFailure(UWorld* World, UNetDriver* InNetDriver, ENetworkFailure::Type FailureType, const FString& ErrorString) { NativeCall<void, UWorld*, UNetDriver*, ENetworkFailure::Type, const FString&>(this, ASAAPI_CACHED_FUNCTION("AOnlineBeacon.HandleNetworkFailure(UWorld*,UNetDriver*,ENetworkFailure::Type,FString&)"), World, InNetDriver, FailureType, ErrorString); }
	EAcceptConnection::Type NotifyAcceptingConnection() { return NativeCall<EAcceptConnection::Type>(this, ASAAPI_CACHED_FUNCTION("AOnlineBeacon.NotifyAcceptingConnection()")); }
	const AActor* GetNetOwner() { return NativeCall<const AActor*>(this, ASAAPI_CACHED_FUNCTION("AOnlineBeacon.GetNetOwner()")); }
	bool IsRelevancyOwnerFor(const AActor* ReplicatedActor, const AActor* ActorOwner, const AActor* ConnectionActor) { return NativeCall<bool, const AActor*, const AActor*, const AActor*>(this, ASAAPI_CACHED_FUNCTION("AOnlineBeacon.IsRelevancyOwnerFor(AActor*,AActor*,AActor*)"), ReplicatedActor, ActorOwner, ConnectionActor); }
	bool IsNetRelevantFor(const AActor* RealViewer, const AActor* ViewTarget, const UE::Math::TVector<double>& SrcLocation) { return NativeCall<bool, const AActor*, const AActor*, const UE::Math::TVector<double>&>(this, ASAAPI_CACHED_FUNCTION("AOnlineBeacon.IsNetRelevantFor(AActor*,AActor*,UE::Math::TVector<double>&)"), RealViewer, ViewTarget, SrcLocation); }
	void NotifyAcceptedConnection(UNetConnection* Connection) { NativeCall<void, UNetConnection*>(this, ASAAPI_CACHED_FUNCTION("AOnlineBeacon.NotifyAcceptedConnection(UNetConnection*)"), Connection); }
	bool IsLevelBoundsRelevant() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("AOnlineBeacon.IsLevelBoundsRelevant()")); }
	void OnFailure() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AOnlineBeacon.OnFailure()")); }
	void OnActorChannelOpen(FInBunch& Bunch, UNetConnection* Connection) { NativeCall<void, FInBunch&, UNetConnection*>(this, ASAAPI_CACHED_FUNCTION("AOnlineBeacon.OnActorChannelOpen(FInBunch&,UNetConnection*)"), Bunch, Connection); }
	void NotifyControlMessage(UNetConnection* Connection, unsigned char MessageType, FInBunch& Bunch) { NativeCall<void, UNetConnection*, unsigned char, FInBunch&>(this, ASAAPI_CACHED_FUNCTION("AOnlineBeacon.NotifyControlMessage(UNetConnection*,unsignedchar,FInBunch&)"), Connection, MessageType, Bunch); }
	UNetConnection* GetNetConnection() { return NativeCall<UNetConnection*>(this, ASAAPI_CACHED_FUNCTION("AOnlineBeacon.GetNetConnection()")); }
	bool HasNetOwner() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("AOnlineBeacon.HasNetOwner()")); }
	void DestroyBeacon() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AOnlineBeacon.DestroyBeacon()")); }
	void EndPlay(EEndPlayReason::Type EndPlayReason) { NativeCall<void, EEndPlayReason::Type>(this, ASAAPI_CACHED_FUNCTION("AOnlineBeacon.EndPlay(EEndPlayReason::Type)"), EndPlayReason); }
	void CleanupNetDriver() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AOnlineBeacon.CleanupNetDriver()")); }
	bool NotifyAcceptingChannel(UChannel* Channel) { return NativeCall<bool, UChannel*>(this, ASAAPI_CACHED_FUNCTION("AOnlineBeacon.NotifyAcceptingChannel(UChannel*)"), Channel); }
	static UClass* StaticClass() { return AsaApi::ResolveClass("AOnlineBeacon"); }
	bool InitBase() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("AOnlineBeacon.InitBase()")); }
};
