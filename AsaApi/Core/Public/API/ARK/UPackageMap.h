#pragma once
#include "UEObjectForward.h"
#include "BulkForward.h"
#include "UObject.h"

class UPackageMap : public UObject
{
public:
	UPackageMap() = delete;
	~UPackageMap() = delete;
	UPackageMap(const UPackageMap&) = delete;
	UPackageMap& operator=(const UPackageMap&) = delete;
	static UClass* StaticClass() { return AsaApi::ResolveClass("UPackageMap"); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("UPackageMap"); }
	bool& bShouldTrackUnmappedGuidsField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UPackageMap.bShouldTrackUnmappedGuids")); }
	FString& DebugContextStringField() { return *GetNativePointerField<FString*>(this, ASAAPI_CACHED_FIELD("UPackageMap.DebugContextString")); }
	bool PrintExportBatch() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UPackageMap.PrintExportBatch()")); }
	void ResetTrackedSyncLoadedGuids() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UPackageMap.ResetTrackedSyncLoadedGuids()")); }
	void Serialize(FArchive& Ar) { NativeCall<void, FArchive&>(this, ASAAPI_CACHED_FUNCTION("UPackageMap.Serialize(FArchive&)"), Ar); }
	void ReceivedNak(int NakPacketId) { NativeCall<void, int>(this, ASAAPI_CACHED_FUNCTION("UPackageMap.ReceivedNak(int)"), NakPacketId); }
	void NotifyStreamingLevelUnload(UObject* UnloadedLevel) { NativeCall<void, UObject*>(this, ASAAPI_CACHED_FUNCTION("UPackageMap.NotifyStreamingLevelUnload(UObject*)"), UnloadedLevel); }
	bool IsUsingRemoteObjectReferences() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UPackageMap.IsUsingRemoteObjectReferences()")); }
	void ReportSyncLoadsForProperty(const FProperty* Property, const UObject* Object) { NativeCall<void, const FProperty*, const UObject*>(this, ASAAPI_CACHED_FUNCTION("UPackageMap.ReportSyncLoadsForProperty(FProperty*,UObject*)"), Property, Object); }
	void NotifyBunchCommit(int OutPacketId, const FOutBunch* OutBunch) { NativeCall<void, int, const FOutBunch*>(this, ASAAPI_CACHED_FUNCTION("UPackageMap.NotifyBunchCommit(int,FOutBunch*)"), OutPacketId, OutBunch); }
	bool SerializeName(FArchive& Ar, FName& InName) { return NativeCall<bool, FArchive&, FName&>(this, ASAAPI_CACHED_FUNCTION("UPackageMap.SerializeName(FArchive&,FName&)"), Ar, InName); }
	void ResetTrackedGuids(bool bShouldTrack) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("UPackageMap.ResetTrackedGuids(bool)"), bShouldTrack); }
	bool IsGUIDBroken(const FNetworkGUID& NetGUID, bool bMustBeRegistered) { return NativeCall<bool, const FNetworkGUID&, bool>(this, ASAAPI_CACHED_FUNCTION("UPackageMap.IsGUIDBroken(FNetworkGUID&,bool)"), NetGUID, bMustBeRegistered); }
	UObject* ResolvePathAndAssignNetGUID(const FNetworkGUID& NetGUID, const FString& PathName) { return NativeCall<UObject*, const FNetworkGUID&, const FString&>(this, ASAAPI_CACHED_FUNCTION("UPackageMap.ResolvePathAndAssignNetGUID(FNetworkGUID&,FString&)"), NetGUID, PathName); }
	static bool StaticSerializeName(FArchive& Ar, FName& InName) { return NativeCall<bool, FArchive&, FName&>(nullptr, ASAAPI_CACHED_FUNCTION("UPackageMap.StaticSerializeName(FArchive&,FName&)"), Ar, InName); }
	void GetNetGUIDStats(int& AckCount, int& UnAckCount, int& PendingCount) { NativeCall<void, int&, int&, int&>(this, ASAAPI_CACHED_FUNCTION("UPackageMap.GetNetGUIDStats(int&,int&,int&)"), AckCount, UnAckCount, PendingCount); }
	bool SerializeNewActor(FArchive& Ar, UActorChannel* Channel, AActor*& Actor) { return NativeCall<bool, FArchive&, UActorChannel*, AActor*&>(this, ASAAPI_CACHED_FUNCTION("UPackageMap.SerializeNewActor(FArchive&,UActorChannel*,AActor*&)"), Ar, Channel, Actor); }
	UObject* GetObjectFromNetGUID(const FNetworkGUID& NetGUID, bool bIgnoreMustBeMapped) { return NativeCall<UObject*, const FNetworkGUID&, bool>(this, ASAAPI_CACHED_FUNCTION("UPackageMap.GetObjectFromNetGUID(FNetworkGUID&,bool)"), NetGUID, bIgnoreMustBeMapped); }
	void Primal_ReceivedNakRange(int StartingNakPacketId, int RangeLength) { NativeCall<void, int, int>(this, ASAAPI_CACHED_FUNCTION("UPackageMap.Primal_ReceivedNakRange(int,int)"), StartingNakPacketId, RangeLength); }
	bool SerializeObject(FArchive& Ar, UClass* InClass, UObject*& Obj, FNetworkGUID* OutNetGUID, bool bForceSyncLoad) { return NativeCall<bool, FArchive&, UClass*, UObject*&, FNetworkGUID*, bool>(this, ASAAPI_CACHED_FUNCTION("UPackageMap.SerializeObject(FArchive&,UClass*,UObject*&,FNetworkGUID*,bool)"), Ar, InClass, Obj, OutNetGUID, bForceSyncLoad); }
	void LogDebugInfo(FOutputDevice& Ar) { NativeCall<void, FOutputDevice&>(this, ASAAPI_CACHED_FUNCTION("UPackageMap.LogDebugInfo(FOutputDevice&)"), Ar); }
	void ReceivedAck(int AckPacketId) { NativeCall<void, int>(this, ASAAPI_CACHED_FUNCTION("UPackageMap.ReceivedAck(int)"), AckPacketId); }
};
