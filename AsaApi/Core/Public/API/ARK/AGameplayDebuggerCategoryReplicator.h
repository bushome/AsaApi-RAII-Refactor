#pragma once
#include "BulkForward.h"
#include "AActor.h"

struct AGameplayDebuggerCategoryReplicator : public AActor
{
public:
	AGameplayDebuggerCategoryReplicator() = delete;
	~AGameplayDebuggerCategoryReplicator() = delete;
	AGameplayDebuggerCategoryReplicator(const AGameplayDebuggerCategoryReplicator&) = delete;
	AGameplayDebuggerCategoryReplicator& operator=(const AGameplayDebuggerCategoryReplicator&) = delete;
	static UClass* StaticClass() { return AsaApi::ResolveClass("AGameplayDebuggerCategoryReplicator"); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("AGameplayDebuggerCategoryReplicator"); }

	bool& bIsEnabledField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("AGameplayDebuggerCategoryReplicator.bIsEnabled")); }
	FGameplayDebuggerNetPack& ReplicatedDataField() { return *GetNativePointerField<FGameplayDebuggerNetPack*>(this, ASAAPI_CACHED_FIELD("AGameplayDebuggerCategoryReplicator.ReplicatedData")); }
	FGameplayDebuggerDebugActor& DebugActorField() { return *GetNativePointerField<FGameplayDebuggerDebugActor*>(this, ASAAPI_CACHED_FIELD("AGameplayDebuggerCategoryReplicator.DebugActor")); }
	FGameplayDebuggerVisLogSync& VisLogSyncField() { return *GetNativePointerField<FGameplayDebuggerVisLogSync*>(this, ASAAPI_CACHED_FIELD("AGameplayDebuggerCategoryReplicator.VisLogSync")); }
	BitFieldValue<bool, unsigned __int32> bIsEnabledLocal() { return { this, ASAAPI_CACHED_BITFIELD("AGameplayDebuggerCategoryReplicator.bIsEnabledLocal")}; }
	BitFieldValue<bool, unsigned __int32> bHasAuthority() { return { this, ASAAPI_CACHED_BITFIELD("AGameplayDebuggerCategoryReplicator.bHasAuthority")}; }
	BitFieldValue<bool, unsigned __int32> bIsLocal() { return { this, ASAAPI_CACHED_BITFIELD("AGameplayDebuggerCategoryReplicator.bIsLocal")}; }
	BitFieldValue<bool, unsigned __int32> bIsEditorWorldReplicator() { return { this, ASAAPI_CACHED_BITFIELD("AGameplayDebuggerCategoryReplicator.bIsEditorWorldReplicator")}; }
	BitFieldValue<bool, unsigned __int32> bSendDataPacksUsingRPC() { return { this, ASAAPI_CACHED_BITFIELD("AGameplayDebuggerCategoryReplicator.bSendDataPacksUsingRPC")}; }
	void BeginPlay() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AGameplayDebuggerCategoryReplicator.BeginPlay()")); }
	void PreReplication(IRepChangedPropertyTracker& ChangedPropertyTracker) { NativeCall<void, IRepChangedPropertyTracker&>(this, ASAAPI_CACHED_FUNCTION("AGameplayDebuggerCategoryReplicator.PreReplication(IRepChangedPropertyTracker&)"), ChangedPropertyTracker); }
	void SetCategoryEnabled(int CategoryId, bool bEnable) { NativeCall<void, int, bool>(this, ASAAPI_CACHED_FUNCTION("AGameplayDebuggerCategoryReplicator.SetCategoryEnabled(int,bool)"), CategoryId, bEnable); }
	bool ServerSendExtensionInputEvent_Validate(int ExtensionId, int HandlerId) { return NativeCall<bool, int, int>(this, ASAAPI_CACHED_FUNCTION("AGameplayDebuggerCategoryReplicator.ServerSendExtensionInputEvent_Validate(int,int)"), ExtensionId, HandlerId); }
	void ServerSetEnabled_Implementation(bool bEnable) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("AGameplayDebuggerCategoryReplicator.ServerSetEnabled_Implementation(bool)"), bEnable); }
	void ServerResetViewPoint_Implementation() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AGameplayDebuggerCategoryReplicator.ServerResetViewPoint_Implementation()")); }
	UPlayer* GetNetOwningPlayerAnyRole() { return NativeCall<UPlayer*>(this, ASAAPI_CACHED_FUNCTION("AGameplayDebuggerCategoryReplicator.GetNetOwningPlayerAnyRole()")); }
	void ServerSendCategoryInputEvent_Implementation(int CategoryId, int HandlerId) { NativeCall<void, int, int>(this, ASAAPI_CACHED_FUNCTION("AGameplayDebuggerCategoryReplicator.ServerSendCategoryInputEvent_Implementation(int,int)"), CategoryId, HandlerId); }
	void SetEnabled(bool bEnable) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("AGameplayDebuggerCategoryReplicator.SetEnabled(bool)"), bEnable); }
	void EndPlay(EEndPlayReason::Type EndPlayReason) { NativeCall<void, EEndPlayReason::Type>(this, ASAAPI_CACHED_FUNCTION("AGameplayDebuggerCategoryReplicator.EndPlay(EEndPlayReason::Type)"), EndPlayReason); }
	UPlayer* GetNetOwningPlayer() { return NativeCall<UPlayer*>(this, ASAAPI_CACHED_FUNCTION("AGameplayDebuggerCategoryReplicator.GetNetOwningPlayer()")); }
	const AActor* GetNetOwner() { return NativeCall<const AActor*>(this, ASAAPI_CACHED_FUNCTION("AGameplayDebuggerCategoryReplicator.GetNetOwner()")); }
	void ClientDataPackPacket_Implementation(const FGameplayDebuggerDataPackRPCParams& Params) { NativeCall<void, const FGameplayDebuggerDataPackRPCParams&>(this, ASAAPI_CACHED_FUNCTION("AGameplayDebuggerCategoryReplicator.ClientDataPackPacket_Implementation(FGameplayDebuggerDataPackRPCParams&)"), Params); }
	UNetConnection* GetNetConnection() { return NativeCall<UNetConnection*>(this, ASAAPI_CACHED_FUNCTION("AGameplayDebuggerCategoryReplicator.GetNetConnection()")); }
	bool ServerSetViewPoint_Validate(const UE::Math::TVector<double>& InViewLocation, const UE::Math::TVector<double>& InViewDirection) { return NativeCall<bool, const UE::Math::TVector<double>&, const UE::Math::TVector<double>&>(this, ASAAPI_CACHED_FUNCTION("AGameplayDebuggerCategoryReplicator.ServerSetViewPoint_Validate(UE::Math::TVector<double>&,UE::Math::TVector<double>&)"), InViewLocation, InViewDirection); }
	void ServerSetCategoryNameEnabled_Implementation(FName CategoryName, bool bEnable) { NativeCall<void, FName, bool>(this, ASAAPI_CACHED_FUNCTION("AGameplayDebuggerCategoryReplicator.ServerSetCategoryNameEnabled_Implementation(FName,bool)"), CategoryName, bEnable); }
	bool ServerSendCategoryNameInputEvent_Validate(FName CategoryName, int HandlerId) { return NativeCall<bool, FName, int>(this, ASAAPI_CACHED_FUNCTION("AGameplayDebuggerCategoryReplicator.ServerSendCategoryNameInputEvent_Validate(FName,int)"), CategoryName, HandlerId); }
	bool IsNetRelevantFor(const AActor* RealViewer, const AActor* ViewTarget, const UE::Math::TVector<double>& SrcLocation) { return NativeCall<bool, const AActor*, const AActor*, const UE::Math::TVector<double>&>(this, ASAAPI_CACHED_FUNCTION("AGameplayDebuggerCategoryReplicator.IsNetRelevantFor(AActor*,AActor*,UE::Math::TVector<double>&)"), RealViewer, ViewTarget, SrcLocation); }
	void OnExtensionsChanged() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AGameplayDebuggerCategoryReplicator.OnExtensionsChanged()")); }
	bool ServerSetEnabled_Validate(bool bEnable) { return NativeCall<bool, bool>(this, ASAAPI_CACHED_FUNCTION("AGameplayDebuggerCategoryReplicator.ServerSetEnabled_Validate(bool)"), bEnable); }
	bool ServerSetCategoryEnabled_Validate(int CategoryId, bool bEnable) { return NativeCall<bool, int, bool>(this, ASAAPI_CACHED_FUNCTION("AGameplayDebuggerCategoryReplicator.ServerSetCategoryEnabled_Validate(int,bool)"), CategoryId, bEnable); }
	void Init() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AGameplayDebuggerCategoryReplicator.Init()")); }
	bool ServerSendCategoryInputEvent_Validate(int CategoryId, int HandlerId) { return NativeCall<bool, int, int>(this, ASAAPI_CACHED_FUNCTION("AGameplayDebuggerCategoryReplicator.ServerSendCategoryInputEvent_Validate(int,int)"), CategoryId, HandlerId); }
	bool ServerResetViewPoint_Validate() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("AGameplayDebuggerCategoryReplicator.ServerResetViewPoint_Validate()")); }
	bool ServerSetCategoryNameEnabled_Validate(FName CategoryName, bool bEnable) { return NativeCall<bool, FName, bool>(this, ASAAPI_CACHED_FUNCTION("AGameplayDebuggerCategoryReplicator.ServerSetCategoryNameEnabled_Validate(FName,bool)"), CategoryName, bEnable); }
	bool ServerSetDebugActor_Validate(AActor* Actor, bool bSelectInEditor) { return NativeCall<bool, AActor*, bool>(this, ASAAPI_CACHED_FUNCTION("AGameplayDebuggerCategoryReplicator.ServerSetDebugActor_Validate(AActor*,bool)"), Actor, bSelectInEditor); }
	bool IsCategoryEnabled(int CategoryId) { return NativeCall<bool, int>(this, ASAAPI_CACHED_FUNCTION("AGameplayDebuggerCategoryReplicator.IsCategoryEnabled(int)"), CategoryId); }
	void OnReceivedDataPackPacket(int CategoryId, int DataPackId, const FGameplayDebuggerDataPack& DataPacket) { NativeCall<void, int, int, const FGameplayDebuggerDataPack&>(this, ASAAPI_CACHED_FUNCTION("AGameplayDebuggerCategoryReplicator.OnReceivedDataPackPacket(int,int,FGameplayDebuggerDataPack&)"), CategoryId, DataPackId, DataPacket); }
	void PostNetReceive() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AGameplayDebuggerCategoryReplicator.PostNetReceive()")); }
	void CollectCategoryData(bool bForce) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("AGameplayDebuggerCategoryReplicator.CollectCategoryData(bool)"), bForce); }
	void ServerSetViewPoint_Implementation(const UE::Math::TVector<double>& InViewLocation, const UE::Math::TVector<double>& InViewDirection) { NativeCall<void, const UE::Math::TVector<double>&, const UE::Math::TVector<double>&>(this, ASAAPI_CACHED_FUNCTION("AGameplayDebuggerCategoryReplicator.ServerSetViewPoint_Implementation(UE::Math::TVector<double>&,UE::Math::TVector<double>&)"), InViewLocation, InViewDirection); }
	void ServerSendCategoryNameInputEvent_Implementation(FName CategoryName, int HandlerId) { NativeCall<void, FName, int>(this, ASAAPI_CACHED_FUNCTION("AGameplayDebuggerCategoryReplicator.ServerSendCategoryNameInputEvent_Implementation(FName,int)"), CategoryName, HandlerId); }
	void OnCategoriesChanged() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AGameplayDebuggerCategoryReplicator.OnCategoriesChanged()")); }
	void ServerSetDebugActor_Implementation(AActor* Actor, bool bSelectInEditor) { NativeCall<void, AActor*, bool>(this, ASAAPI_CACHED_FUNCTION("AGameplayDebuggerCategoryReplicator.ServerSetDebugActor_Implementation(AActor*,bool)"), Actor, bSelectInEditor); }
	void ServerSendExtensionInputEvent_Implementation(int ExtensionId, int HandlerId) { NativeCall<void, int, int>(this, ASAAPI_CACHED_FUNCTION("AGameplayDebuggerCategoryReplicator.ServerSendExtensionInputEvent_Implementation(int,int)"), ExtensionId, HandlerId); }
	void TickActor(float DeltaTime, ELevelTick TickType, FActorTickFunction& ThisTickFunction) { NativeCall<void, float, ELevelTick, FActorTickFunction&>(this, ASAAPI_CACHED_FUNCTION("AGameplayDebuggerCategoryReplicator.TickActor(float,ELevelTick,FActorTickFunction&)"), DeltaTime, TickType, ThisTickFunction); }
	void ServerSetCategoryEnabled_Implementation(int CategoryId, bool bEnable) { NativeCall<void, int, bool>(this, ASAAPI_CACHED_FUNCTION("AGameplayDebuggerCategoryReplicator.ServerSetCategoryEnabled_Implementation(int,bool)"), CategoryId, bEnable); }
	void SendCategoryInputEvent(int CategoryId, int HandlerId) { NativeCall<void, int, int>(this, ASAAPI_CACHED_FUNCTION("AGameplayDebuggerCategoryReplicator.SendCategoryInputEvent(int,int)"), CategoryId, HandlerId); }
};
