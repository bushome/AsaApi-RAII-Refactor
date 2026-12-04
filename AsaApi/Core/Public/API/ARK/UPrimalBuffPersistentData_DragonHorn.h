#pragma once
#include "BulkForward.h"
#include "GameplayForward.h"
#include "UPrimalBuffPersistentData.h"

struct UPrimalBuffPersistentData_DragonHorn : UPrimalBuffPersistentData
{
public:
	UPrimalBuffPersistentData_DragonHorn() = delete;
	~UPrimalBuffPersistentData_DragonHorn() = delete;
	UPrimalBuffPersistentData_DragonHorn(const UPrimalBuffPersistentData_DragonHorn&) = delete;
	UPrimalBuffPersistentData_DragonHorn& operator=(const UPrimalBuffPersistentData_DragonHorn&) = delete;
	static UClass* StaticClass() { return AsaApi::ResolveClass("UPrimalBuffPersistentData_DragonHorn"); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("UPrimalBuffPersistentData_DragonHorn"); }

	unsigned int& DinoID1Field() { return *GetNativePointerField<unsigned int*>(this, ASAAPI_CACHED_FIELD("UPrimalBuffPersistentData_DragonHorn.DinoID1")); }
	unsigned int& DinoID2Field() { return *GetNativePointerField<unsigned int*>(this, ASAAPI_CACHED_FIELD("UPrimalBuffPersistentData_DragonHorn.DinoID2")); }
	unsigned __int64& OwningPlayerDataIDField() { return *GetNativePointerField<unsigned __int64*>(this, ASAAPI_CACHED_FIELD("UPrimalBuffPersistentData_DragonHorn.OwningPlayerDataID")); }
	int& TargetingTeamField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("UPrimalBuffPersistentData_DragonHorn.TargetingTeam")); }
	double& NextLinkDragonTimeField() { return *GetNativePointerField<double*>(this, ASAAPI_CACHED_FIELD("UPrimalBuffPersistentData_DragonHorn.NextLinkDragonTime")); }
	double& NextFlyAwayTimeField() { return *GetNativePointerField<double*>(this, ASAAPI_CACHED_FIELD("UPrimalBuffPersistentData_DragonHorn.NextFlyAwayTime")); }
	double& NextComeHereTimeField() { return *GetNativePointerField<double*>(this, ASAAPI_CACHED_FIELD("UPrimalBuffPersistentData_DragonHorn.NextComeHereTime")); }
	double& NextGetMeTimeField() { return *GetNativePointerField<double*>(this, ASAAPI_CACHED_FIELD("UPrimalBuffPersistentData_DragonHorn.NextGetMeTime")); }
	int& QuickActionUseIndexField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("UPrimalBuffPersistentData_DragonHorn.QuickActionUseIndex")); }

	void ClearLink() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UPrimalBuffPersistentData_DragonHorn.ClearLink()")); }
	void ClearStoredPayload() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UPrimalBuffPersistentData_DragonHorn.ClearStoredPayload()")); }
	bool HasLinkedDinoID() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UPrimalBuffPersistentData_DragonHorn.HasLinkedDinoID()")); }
	bool HasCompleteStoredDragon() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UPrimalBuffPersistentData_DragonHorn.HasCompleteStoredDragon()")); }
	bool HasStoredDinoData() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UPrimalBuffPersistentData_DragonHorn.HasStoredDinoData()")); }

	FString& DinoNameField() { return *GetNativePointerField<FString*>(this, ASAAPI_CACHED_FIELD("UPrimalBuffPersistentData_DragonHorn.DinoName")); }
	FString& DinoNameInMapField() { return *GetNativePointerField<FString*>(this, ASAAPI_CACHED_FIELD("UPrimalBuffPersistentData_DragonHorn.DinoNameInMap")); }
	FString& OwningPlayerUniqueNetIdField() { return *GetNativePointerField<FString*>(this, ASAAPI_CACHED_FIELD("UPrimalBuffPersistentData_DragonHorn.OwningPlayerUniqueNetId")); }
	FCustomItemData& StoredDinoCustomDataField() { return *GetNativePointerField<FCustomItemData*>(this, ASAAPI_CACHED_FIELD("UPrimalBuffPersistentData_DragonHorn.StoredDinoCustomData")); }
};
