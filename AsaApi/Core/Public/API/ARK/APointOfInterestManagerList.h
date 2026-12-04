#pragma once
#include "BulkForward.h"
#include "ACustomActorList.h"

struct APointOfInterestManagerList : public ACustomActorList
{
public:
	APointOfInterestManagerList() = delete;
	~APointOfInterestManagerList() = delete;
	APointOfInterestManagerList(const APointOfInterestManagerList&) = delete;
	APointOfInterestManagerList& operator=(const APointOfInterestManagerList&) = delete;
	static UClass* StaticClass() { return AsaApi::ResolveClass("APointOfInterestManagerList"); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("APointOfInterestManagerList"); }

	BitFieldValue<bool, unsigned __int32> bRefreshPointsArray() { return { this, ASAAPI_CACHED_BITFIELD("APointOfInterestManagerList.bRefreshPointsArray")}; }
	BitFieldValue<bool, unsigned __int32> bHasInitialized() { return { this, ASAAPI_CACHED_BITFIELD("APointOfInterestManagerList.bHasInitialized")}; }
	void BeginPlay() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APointOfInterestManagerList.BeginPlay()")); }
	bool CheckListForTagCollisions(AActor* ForSpecificActor) { return NativeCall<bool, AActor*>(this, ASAAPI_CACHED_FUNCTION("APointOfInterestManagerList.CheckListForTagCollisions(AActor*)"), ForSpecificActor); }
	void ReConstructPointsInList() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APointOfInterestManagerList.ReConstructPointsInList()")); }
	void PopulatePointsActorList() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APointOfInterestManagerList.PopulatePointsActorList()")); }
	bool ManualAddPointOfInterestActor(AActor* AddActor) { return NativeCall<bool, AActor*>(this, ASAAPI_CACHED_FUNCTION("APointOfInterestManagerList.ManualAddPointOfInterestActor(AActor*)"), AddActor); }
	void ScanForAllValidPointsOfInterest() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APointOfInterestManagerList.ScanForAllValidPointsOfInterest()")); }
};
