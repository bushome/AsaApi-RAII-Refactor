#pragma once
#include "BulkForward.h"
#include "AActor.h"

struct AHibernationManager : public AActor
{
public:
	AHibernationManager() = delete;
	~AHibernationManager() = delete;
	AHibernationManager(const AHibernationManager&) = delete;
	AHibernationManager& operator=(const AHibernationManager&) = delete;
	static UClass* StaticClass() { return AsaApi::ResolveClass("AHibernationManager"); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("AHibernationManager"); }

	int& NumHibernatedStructureEntitiesField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("AHibernationManager.NumHibernatedStructureEntities")); }
	TArray<FName, TSizedDefaultAllocator<32> >& SharedNameTableField() { return *GetNativePointerField<TArray<FName, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("AHibernationManager.SharedNameTable")); }
	TArray<FHibernationEntity*, TSizedDefaultAllocator<32> >& EmptyArray_FHibernationEntityField() { return *GetNativePointerField<TArray<FHibernationEntity*, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("AHibernationManager.EmptyArray_FHibernationEntity")); }
	bool Awaken(FHibernationEntity* InEntity) { return NativeCall<bool, FHibernationEntity*>(this, ASAAPI_CACHED_FUNCTION("AHibernationManager.Awaken(FHibernationEntity*)"), InEntity); }
	int CountStructureEntitiesInBox(const UE::Math::TVector<double>& Origin, const UE::Math::TVector<double>& Extent, bool bCoreOnly) { return NativeCall<int, const UE::Math::TVector<double>&, const UE::Math::TVector<double>&, bool>(this, ASAAPI_CACHED_FUNCTION("AHibernationManager.CountStructureEntitiesInBox(UE::Math::TVector<double>&,UE::Math::TVector<double>&,bool)"), Origin, Extent, bCoreOnly); }
	bool AwakenLatentSpawn(FHibernationEntity* InEntity) { return NativeCall<bool, FHibernationEntity*>(this, ASAAPI_CACHED_FUNCTION("AHibernationManager.AwakenLatentSpawn(FHibernationEntity*)"), InEntity); }
	int RemoveAllNonStructureEntities() { return NativeCall<int>(this, ASAAPI_CACHED_FUNCTION("AHibernationManager.RemoveAllNonStructureEntities()")); }
	void BeginPlay() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AHibernationManager.BeginPlay()")); }
	bool HasStructureEntitiesInBox(const UE::Math::TVector<double>& Origin, const UE::Math::TVector<double>& Extent, bool bCoreOnly) { return NativeCall<bool, const UE::Math::TVector<double>&, const UE::Math::TVector<double>&, bool>(this, ASAAPI_CACHED_FUNCTION("AHibernationManager.HasStructureEntitiesInBox(UE::Math::TVector<double>&,UE::Math::TVector<double>&,bool)"), Origin, Extent, bCoreOnly); }
	void BeginDestroy() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AHibernationManager.BeginDestroy()")); }
	int AwakenSupportChainForID(unsigned int StartStructureID, int MaxToAwaken, int* OutLinkedStructuresRestored) { return NativeCall<int, unsigned int, int, int*>(this, ASAAPI_CACHED_FUNCTION("AHibernationManager.AwakenSupportChainForID(unsignedint,int,int*)"), StartStructureID, MaxToAwaken, OutLinkedStructuresRestored); }
	FHibernationEntity* Hibernate(AActor* InActor) { return NativeCall<FHibernationEntity*, AActor*>(this, ASAAPI_CACHED_FUNCTION("AHibernationManager.Hibernate(AActor*)"), InActor); }
	void SerializeForSaveFile(FArchive& Ar, bool bDontActuallyUse) { NativeCall<void, FArchive&, bool>(this, ASAAPI_CACHED_FUNCTION("AHibernationManager.SerializeForSaveFile(FArchive&,bool)"), Ar, bDontActuallyUse); }
	void InjectLatentSpawn(FLatentSpawnParams& Params, ANPCZoneManager* FromZone, const FPrimalDinoDBEntry* Entry) { NativeCall<void, FLatentSpawnParams&, ANPCZoneManager*, const FPrimalDinoDBEntry*>(this, ASAAPI_CACHED_FUNCTION("AHibernationManager.InjectLatentSpawn(FLatentSpawnParams&,ANPCZoneManager*,FPrimalDinoDBEntry*)"), Params, FromZone, Entry); }
	void FailedLoad() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AHibernationManager.FailedLoad()")); }
	void AwakenActorsForPlayers(bool bSyncLoad) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("AHibernationManager.AwakenActorsForPlayers(bool)"), bSyncLoad); }
	int RestoreLinkedStructures(APrimalStructure* Live, TArray<unsigned int, TSizedDefaultAllocator<32> >& OutNeighborIDs) { return NativeCall<int, APrimalStructure*, TArray<unsigned int, TSizedDefaultAllocator<32> >&>(this, ASAAPI_CACHED_FUNCTION("AHibernationManager.RestoreLinkedStructures(APrimalStructure*,TArray<unsignedint,TSizedDefaultAllocator<32>>&)"), Live, OutNeighborIDs); }
	int AwakenAllStructures(int& OutFailed) { return NativeCall<int, int&>(this, ASAAPI_CACHED_FUNCTION("AHibernationManager.AwakenAllStructures(int&)"), OutFailed); }
	int RetagStructureEntitiesTeam(int OldTeam, int NewTeam, int RequireOwningPlayerID, int* OutAwakened) { return NativeCall<int, int, int, int, int*>(this, ASAAPI_CACHED_FUNCTION("AHibernationManager.RetagStructureEntitiesTeam(int,int,int,int*)"), OldTeam, NewTeam, RequireOwningPlayerID, OutAwakened); }
};
