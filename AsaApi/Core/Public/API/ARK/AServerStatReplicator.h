#pragma once
#include "BulkForward.h"
#include "AInfo.h"

struct AServerStatReplicator : public AInfo
{
public:
	AServerStatReplicator() = delete;
	~AServerStatReplicator() = delete;
	AServerStatReplicator(const AServerStatReplicator&) = delete;
	AServerStatReplicator& operator=(const AServerStatReplicator&) = delete;
	static UClass* StaticClass() { return AsaApi::ResolveClass("AServerStatReplicator"); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("AServerStatReplicator"); }

	bool& bUpdateStatNetField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("AServerStatReplicator.bUpdateStatNet")); }
	bool& bOverwriteClientStatsField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("AServerStatReplicator.bOverwriteClientStats")); }
	unsigned int& ChannelsField() { return *GetNativePointerField<unsigned int*>(this, ASAAPI_CACHED_FIELD("AServerStatReplicator.Channels")); }
	unsigned int& InRateField() { return *GetNativePointerField<unsigned int*>(this, ASAAPI_CACHED_FIELD("AServerStatReplicator.InRate")); }
	unsigned int& OutRateField() { return *GetNativePointerField<unsigned int*>(this, ASAAPI_CACHED_FIELD("AServerStatReplicator.OutRate")); }
	unsigned int& MaxPacketOverheadField() { return *GetNativePointerField<unsigned int*>(this, ASAAPI_CACHED_FIELD("AServerStatReplicator.MaxPacketOverhead")); }
	unsigned int& InRateClientMaxField() { return *GetNativePointerField<unsigned int*>(this, ASAAPI_CACHED_FIELD("AServerStatReplicator.InRateClientMax")); }
	unsigned int& InRateClientMinField() { return *GetNativePointerField<unsigned int*>(this, ASAAPI_CACHED_FIELD("AServerStatReplicator.InRateClientMin")); }
	unsigned int& InRateClientAvgField() { return *GetNativePointerField<unsigned int*>(this, ASAAPI_CACHED_FIELD("AServerStatReplicator.InRateClientAvg")); }
	unsigned int& InPacketsClientMaxField() { return *GetNativePointerField<unsigned int*>(this, ASAAPI_CACHED_FIELD("AServerStatReplicator.InPacketsClientMax")); }
	unsigned int& InPacketsClientMinField() { return *GetNativePointerField<unsigned int*>(this, ASAAPI_CACHED_FIELD("AServerStatReplicator.InPacketsClientMin")); }
	unsigned int& InPacketsClientAvgField() { return *GetNativePointerField<unsigned int*>(this, ASAAPI_CACHED_FIELD("AServerStatReplicator.InPacketsClientAvg")); }
	unsigned int& OutRateClientMaxField() { return *GetNativePointerField<unsigned int*>(this, ASAAPI_CACHED_FIELD("AServerStatReplicator.OutRateClientMax")); }
	unsigned int& OutRateClientMinField() { return *GetNativePointerField<unsigned int*>(this, ASAAPI_CACHED_FIELD("AServerStatReplicator.OutRateClientMin")); }
	unsigned int& OutRateClientAvgField() { return *GetNativePointerField<unsigned int*>(this, ASAAPI_CACHED_FIELD("AServerStatReplicator.OutRateClientAvg")); }
	unsigned int& OutPacketsClientMaxField() { return *GetNativePointerField<unsigned int*>(this, ASAAPI_CACHED_FIELD("AServerStatReplicator.OutPacketsClientMax")); }
	unsigned int& OutPacketsClientMinField() { return *GetNativePointerField<unsigned int*>(this, ASAAPI_CACHED_FIELD("AServerStatReplicator.OutPacketsClientMin")); }
	unsigned int& OutPacketsClientAvgField() { return *GetNativePointerField<unsigned int*>(this, ASAAPI_CACHED_FIELD("AServerStatReplicator.OutPacketsClientAvg")); }
	unsigned int& NetNumClientsField() { return *GetNativePointerField<unsigned int*>(this, ASAAPI_CACHED_FIELD("AServerStatReplicator.NetNumClients")); }
	unsigned int& InPacketsField() { return *GetNativePointerField<unsigned int*>(this, ASAAPI_CACHED_FIELD("AServerStatReplicator.InPackets")); }
	unsigned int& OutPacketsField() { return *GetNativePointerField<unsigned int*>(this, ASAAPI_CACHED_FIELD("AServerStatReplicator.OutPackets")); }
	unsigned int& InBunchesField() { return *GetNativePointerField<unsigned int*>(this, ASAAPI_CACHED_FIELD("AServerStatReplicator.InBunches")); }
	unsigned int& OutBunchesField() { return *GetNativePointerField<unsigned int*>(this, ASAAPI_CACHED_FIELD("AServerStatReplicator.OutBunches")); }
	unsigned int& OutLossField() { return *GetNativePointerField<unsigned int*>(this, ASAAPI_CACHED_FIELD("AServerStatReplicator.OutLoss")); }
	unsigned int& InLossField() { return *GetNativePointerField<unsigned int*>(this, ASAAPI_CACHED_FIELD("AServerStatReplicator.InLoss")); }
	unsigned int& VoiceBytesSentField() { return *GetNativePointerField<unsigned int*>(this, ASAAPI_CACHED_FIELD("AServerStatReplicator.VoiceBytesSent")); }
	unsigned int& VoiceBytesRecvField() { return *GetNativePointerField<unsigned int*>(this, ASAAPI_CACHED_FIELD("AServerStatReplicator.VoiceBytesRecv")); }
	unsigned int& VoicePacketsSentField() { return *GetNativePointerField<unsigned int*>(this, ASAAPI_CACHED_FIELD("AServerStatReplicator.VoicePacketsSent")); }
	unsigned int& VoicePacketsRecvField() { return *GetNativePointerField<unsigned int*>(this, ASAAPI_CACHED_FIELD("AServerStatReplicator.VoicePacketsRecv")); }
	unsigned int& PercentInVoiceField() { return *GetNativePointerField<unsigned int*>(this, ASAAPI_CACHED_FIELD("AServerStatReplicator.PercentInVoice")); }
	unsigned int& PercentOutVoiceField() { return *GetNativePointerField<unsigned int*>(this, ASAAPI_CACHED_FIELD("AServerStatReplicator.PercentOutVoice")); }
	unsigned int& NumActorChannelsField() { return *GetNativePointerField<unsigned int*>(this, ASAAPI_CACHED_FIELD("AServerStatReplicator.NumActorChannels")); }
	unsigned int& NumConsideredActorsField() { return *GetNativePointerField<unsigned int*>(this, ASAAPI_CACHED_FIELD("AServerStatReplicator.NumConsideredActors")); }
	unsigned int& PrioritizedActorsField() { return *GetNativePointerField<unsigned int*>(this, ASAAPI_CACHED_FIELD("AServerStatReplicator.PrioritizedActors")); }
	unsigned int& NumRelevantActorsField() { return *GetNativePointerField<unsigned int*>(this, ASAAPI_CACHED_FIELD("AServerStatReplicator.NumRelevantActors")); }
	unsigned int& NumRelevantDeletedActorsField() { return *GetNativePointerField<unsigned int*>(this, ASAAPI_CACHED_FIELD("AServerStatReplicator.NumRelevantDeletedActors")); }
	unsigned int& NumReplicatedActorAttemptsField() { return *GetNativePointerField<unsigned int*>(this, ASAAPI_CACHED_FIELD("AServerStatReplicator.NumReplicatedActorAttempts")); }
	unsigned int& NumReplicatedActorsField() { return *GetNativePointerField<unsigned int*>(this, ASAAPI_CACHED_FIELD("AServerStatReplicator.NumReplicatedActors")); }
	unsigned int& NumActorsField() { return *GetNativePointerField<unsigned int*>(this, ASAAPI_CACHED_FIELD("AServerStatReplicator.NumActors")); }
	unsigned int& NumNetActorsField() { return *GetNativePointerField<unsigned int*>(this, ASAAPI_CACHED_FIELD("AServerStatReplicator.NumNetActors")); }
	unsigned int& NumDormantActorsField() { return *GetNativePointerField<unsigned int*>(this, ASAAPI_CACHED_FIELD("AServerStatReplicator.NumDormantActors")); }
	unsigned int& NumInitiallyDormantActorsField() { return *GetNativePointerField<unsigned int*>(this, ASAAPI_CACHED_FIELD("AServerStatReplicator.NumInitiallyDormantActors")); }
	unsigned int& NumNetGUIDsAckdField() { return *GetNativePointerField<unsigned int*>(this, ASAAPI_CACHED_FIELD("AServerStatReplicator.NumNetGUIDsAckd")); }
	unsigned int& NumNetGUIDsPendingField() { return *GetNativePointerField<unsigned int*>(this, ASAAPI_CACHED_FIELD("AServerStatReplicator.NumNetGUIDsPending")); }
	unsigned int& NumNetGUIDsUnAckdField() { return *GetNativePointerField<unsigned int*>(this, ASAAPI_CACHED_FIELD("AServerStatReplicator.NumNetGUIDsUnAckd")); }
	unsigned int& ObjPathBytesField() { return *GetNativePointerField<unsigned int*>(this, ASAAPI_CACHED_FIELD("AServerStatReplicator.ObjPathBytes")); }
	unsigned int& NetGUIDOutRateField() { return *GetNativePointerField<unsigned int*>(this, ASAAPI_CACHED_FIELD("AServerStatReplicator.NetGUIDOutRate")); }
	unsigned int& NetGUIDInRateField() { return *GetNativePointerField<unsigned int*>(this, ASAAPI_CACHED_FIELD("AServerStatReplicator.NetGUIDInRate")); }
	unsigned int& NetSaturatedField() { return *GetNativePointerField<unsigned int*>(this, ASAAPI_CACHED_FIELD("AServerStatReplicator.NetSaturated")); }
	void Tick(float DeltaSeconds) { NativeCall<void, float>(this, ASAAPI_CACHED_FUNCTION("AServerStatReplicator.Tick(float)"), DeltaSeconds); }
	void BeginPlay() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AServerStatReplicator.BeginPlay()")); }
	void Destroyed() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AServerStatReplicator.Destroyed()")); }
};
