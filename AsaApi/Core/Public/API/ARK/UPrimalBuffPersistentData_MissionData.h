#pragma once
#include "BulkForward.h"
#include "GameplayForward.h"
#include "UPrimalBuffPersistentData.h"

struct UPrimalBuffPersistentData_MissionData : UPrimalBuffPersistentData
{
public:
	UPrimalBuffPersistentData_MissionData() = delete;
	~UPrimalBuffPersistentData_MissionData() = delete;
	UPrimalBuffPersistentData_MissionData(const UPrimalBuffPersistentData_MissionData&) = delete;
	UPrimalBuffPersistentData_MissionData& operator=(const UPrimalBuffPersistentData_MissionData&) = delete;
	static UClass* StaticClass() { return AsaApi::ResolveClass("UPrimalBuffPersistentData_MissionData"); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("UPrimalBuffPersistentData_MissionData"); }

	int& ActiveMissionIndexField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("UPrimalBuffPersistentData_MissionData.ActiveMissionIndex")); }



	AMissionType*& ActiveMissionField() { return *GetNativePointerField<AMissionType**>(this, ASAAPI_CACHED_FIELD("UPrimalBuffPersistentData_MissionData.ActiveMission")); }

	TArray<UObject*, TSizedDefaultAllocator<32> >* GetObjectsToSkipDuringSeralization_Implementation(TArray<UObject*, TSizedDefaultAllocator<32> >* result) { return NativeCall<TArray<UObject*, TSizedDefaultAllocator<32> >*, TArray<UObject*, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FUNCTION("UPrimalBuffPersistentData_MissionData.GetObjectsToSkipDuringSeralization_Implementation()"), result); }
};
