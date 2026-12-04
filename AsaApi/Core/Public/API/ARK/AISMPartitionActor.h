#pragma once
#include "BulkForward.h"
#include "APartitionActor.h"

struct AISMPartitionActor : public APartitionActor
{
public:
	AISMPartitionActor() = delete;
	~AISMPartitionActor() = delete;
	AISMPartitionActor(const AISMPartitionActor&) = delete;
	AISMPartitionActor& operator=(const AISMPartitionActor&) = delete;
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("AISMPartitionActor"); }

	bool CanMoveSMInstance(const FSMInstanceId& InstanceId, ETypedElementWorldType WorldType) { return NativeCall<bool, const FSMInstanceId&, ETypedElementWorldType>(this, ASAAPI_CACHED_FUNCTION("AISMPartitionActor.CanMoveSMInstance(FSMInstanceId&,ETypedElementWorldType)"), InstanceId, WorldType); }
	void NotifySMInstanceSelectionChanged(const FSMInstanceId& InstanceId, bool bIsSelected) { NativeCall<void, const FSMInstanceId&, bool>(this, ASAAPI_CACHED_FUNCTION("AISMPartitionActor.NotifySMInstanceSelectionChanged(FSMInstanceId&,bool)"), InstanceId, bIsSelected); }
	bool CanEditSMInstance(const FSMInstanceId& InstanceId) { return NativeCall<bool, const FSMInstanceId&>(this, ASAAPI_CACHED_FUNCTION("AISMPartitionActor.CanEditSMInstance(FSMInstanceId&)"), InstanceId); }
	ISMInstanceManager* GetSMInstanceManager(const FSMInstanceId& InstanceId) { return NativeCall<ISMInstanceManager*, const FSMInstanceId&>(this, ASAAPI_CACHED_FUNCTION("AISMPartitionActor.GetSMInstanceManager(FSMInstanceId&)"), InstanceId); }
	void NotifySMInstanceMovementStarted(const FSMInstanceId& InstanceId) { NativeCall<void, const FSMInstanceId&>(this, ASAAPI_CACHED_FUNCTION("AISMPartitionActor.NotifySMInstanceMovementStarted(FSMInstanceId&)"), InstanceId); }
	UObject* _getUObject() { return NativeCall<UObject*>(this, ASAAPI_CACHED_FUNCTION("AISMPartitionActor._getUObject()")); }
	bool CanDeleteSMInstance(const FSMInstanceId& InstanceId) { return NativeCall<bool, const FSMInstanceId&>(this, ASAAPI_CACHED_FUNCTION("AISMPartitionActor.CanDeleteSMInstance(FSMInstanceId&)"), InstanceId); }
	void NotifySMInstanceMovementEnded(const FSMInstanceId& InstanceId) { NativeCall<void, const FSMInstanceId&>(this, ASAAPI_CACHED_FUNCTION("AISMPartitionActor.NotifySMInstanceMovementEnded(FSMInstanceId&)"), InstanceId); }
	static UClass* StaticClass() { return AsaApi::ResolveClass("AISMPartitionActor"); }
	bool CanDuplicateSMInstance(const FSMInstanceId& InstanceId) { return NativeCall<bool, const FSMInstanceId&>(this, ASAAPI_CACHED_FUNCTION("AISMPartitionActor.CanDuplicateSMInstance(FSMInstanceId&)"), InstanceId); }
	void NotifySMInstanceMovementOngoing(const FSMInstanceId& InstanceId) { NativeCall<void, const FSMInstanceId&>(this, ASAAPI_CACHED_FUNCTION("AISMPartitionActor.NotifySMInstanceMovementOngoing(FSMInstanceId&)"), InstanceId); }
};
