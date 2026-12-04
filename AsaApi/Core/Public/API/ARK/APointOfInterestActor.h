#pragma once
#include "BulkForward.h"


struct APointOfInterestActor : AActor
{
	// Fields

	USceneComponent*& PointRootCompField() { return *GetNativePointerField<USceneComponent**>(this, ASAAPI_CACHED_FIELD("APointOfInterestActor.PointRootComp")); }
	USphereComponent*& PointUseSphereCompField() { return *GetNativePointerField<USphereComponent**>(this, ASAAPI_CACHED_FIELD("APointOfInterestActor.PointUseSphereComp")); }
	//UTextRenderComponent*& PointTextCompField() { return *GetNativePointerField<UTextRenderComponent**>(this, "APointOfInterestActor.PointTextComp"); }
	//UTextRenderComponent*& PointTitleTextCompField() { return *GetNativePointerField<UTextRenderComponent**>(this, "APointOfInterestActor.PointTitleTextComp"); }
	FPointOfInterestData& MyPointOfInterestDataField() { return *GetNativePointerField<FPointOfInterestData*>(this, ASAAPI_CACHED_FIELD("APointOfInterestActor.MyPointOfInterestData")); }
	FPointOfInterestCompanionBehavior& MyPointOfInterestCompanionBehaviorField() { return *GetNativePointerField<FPointOfInterestCompanionBehavior*>(this, ASAAPI_CACHED_FIELD("APointOfInterestActor.MyPointOfInterestCompanionBehavior")); }
	UE::Math::TVector<double>& UseSphereLocOffsetField() { return *GetNativePointerField<UE::Math::TVector<double>*>(this, ASAAPI_CACHED_FIELD("APointOfInterestActor.UseSphereLocOffset")); }
	float& UseSphereRadiusField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APointOfInterestActor.UseSphereRadius")); }
	float& TitleTextZOffsetField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APointOfInterestActor.TitleTextZOffset")); }
	APointOfInterestManagerList*& MyPointManagerField() { return *GetNativePointerField<APointOfInterestManagerList**>(this, ASAAPI_CACHED_FIELD("APointOfInterestActor.MyPointManager")); }

	// Bitfields

	BitFieldValue<bool, unsigned __int32> bHasBeenViewed() { return { this, ASAAPI_CACHED_BITFIELD("APointOfInterestActor.bHasBeenViewed") }; }
	BitFieldValue<bool, unsigned __int32> bSyncWithPointManager() { return { this, ASAAPI_CACHED_BITFIELD("APointOfInterestActor.bSyncWithPointManager") }; }
	BitFieldValue<bool, unsigned __int32> bPreventViewMultiUseEntry() { return { this, ASAAPI_CACHED_BITFIELD("APointOfInterestActor.bPreventViewMultiUseEntry") }; }
	BitFieldValue<bool, unsigned __int32> bDebugPointActor_Persistent() { return { this, ASAAPI_CACHED_BITFIELD("APointOfInterestActor.bDebugPointActor_Persistent") }; }
	BitFieldValue<bool, unsigned __int32> bDebugPointActor_Single() { return { this, ASAAPI_CACHED_BITFIELD("APointOfInterestActor.bDebugPointActor_Single") }; }
	BitFieldValue<bool, unsigned __int32> bDebugPointActor_ClearDebugLines() { return { this, ASAAPI_CACHED_BITFIELD("APointOfInterestActor.bDebugPointActor_ClearDebugLines") }; }

	// Functions

	static UClass* StaticClass() { return AsaApi::ResolveClass("APointOfInterestActor"); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("APointOfInterestActor"); }
	bool IsPointOfInterestValid() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("APointOfInterestActor.IsPointOfInterestValid()")); }
	// Unavailable in UE 5.8.3: no matching current declaration with a supported runtime key
	// static void StaticRegisterNativesAPointOfInterestActor();
	void OnConstruction(const UE::Math::TTransform<double>* Transform) { NativeCall<void, const UE::Math::TTransform<double>*>(this, ASAAPI_CACHED_FUNCTION("APointOfInterestActor.OnConstruction(UE::Math::TTransform<double>&)"), Transform); }
	void BeginPlay() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APointOfInterestActor.BeginPlay()")); }
	void GetMultiUseEntries(APlayerController* ForPC, TArray<FMultiUseEntry, TSizedDefaultAllocator<32> >* MultiUseEntries, int hitBodyIndex) { NativeCall<void, APlayerController*, TArray<FMultiUseEntry, TSizedDefaultAllocator<32> >*, int>(this, ASAAPI_CACHED_FUNCTION("APointOfInterestActor.GetMultiUseEntries(APlayerController*,TArray<FMultiUseEntry,TSizedDefaultAllocator<32>>&,int)"), ForPC, MultiUseEntries, hitBodyIndex); }
	void ClientMultiUse(APlayerController* ForPC, int UseIndex, int hitBodyIndex) { NativeCall<void, APlayerController*, int, int>(this, ASAAPI_CACHED_FUNCTION("APointOfInterestActor.ClientMultiUse(APlayerController*,int,int)"), ForPC, UseIndex, hitBodyIndex); }
	void RefreshPointData_Implementation() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APointOfInterestActor.RefreshPointData_Implementation()")); }
	FPointOfInterestData* GetPointOfInterestData_Implementation(FPointOfInterestData* result) { return NativeCall<FPointOfInterestData*, FPointOfInterestData*>(this, ASAAPI_CACHED_FUNCTION("APointOfInterestActor.GetPointOfInterestData_Implementation()"), result); }
	FPointOfInterestCompanionBehavior* GetPointCompanionBehaviorData_Implementation(FPointOfInterestCompanionBehavior* result) { return NativeCall<FPointOfInterestCompanionBehavior*, FPointOfInterestCompanionBehavior*>(this, ASAAPI_CACHED_FUNCTION("APointOfInterestActor.GetPointCompanionBehaviorData_Implementation()"), result); }
	bool CanBeViewed_Implementation(const AActor* ByActor) { return NativeCall<bool, const AActor*>(this, ASAAPI_CACHED_FUNCTION("APointOfInterestActor.CanBeViewed_Implementation(AActor*)"), ByActor); }
	void ViewPoint_Implementation(const AActor* ViewedByActor) { NativeCall<void, const AActor*>(this, ASAAPI_CACHED_FUNCTION("APointOfInterestActor.ViewPoint_Implementation(AActor*)"), ViewedByActor); }
	void SetPointTagUniqueState_Implementation(bool bNewUniqueState) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("APointOfInterestActor.SetPointTagUniqueState_Implementation(bool)"), bNewUniqueState); }
	bool IsPointOfInterestValid_Implementation() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("APointOfInterestActor.IsPointOfInterestValid_Implementation()")); }

	UTextRenderComponent*& PointTextCompField() { return *GetNativePointerField<UTextRenderComponent**>(this, ASAAPI_CACHED_FIELD("APointOfInterestActor.PointTextComp")); }
	UTextRenderComponent*& PointTitleTextCompField() { return *GetNativePointerField<UTextRenderComponent**>(this, ASAAPI_CACHED_FIELD("APointOfInterestActor.PointTitleTextComp")); }
	void UnviewPoint_Implementation(const AActor* UnviewedByActor) { NativeCall<void, const AActor*>(this, ASAAPI_CACHED_FUNCTION("APointOfInterestActor.UnviewPoint_Implementation(AActor*)"), UnviewedByActor); }
	void SetPointManagerRef(APointOfInterestManagerList* NewManager) { NativeCall<void, APointOfInterestManagerList*>(this, ASAAPI_CACHED_FUNCTION("APointOfInterestActor.SetPointManagerRef(APointOfInterestManagerList*)"), NewManager); }
	bool ShouldTickIfViewportsOnly() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("APointOfInterestActor.ShouldTickIfViewportsOnly()")); }
	UObject* _getUObject() { return NativeCall<UObject*>(this, ASAAPI_CACHED_FUNCTION("APointOfInterestActor._getUObject()")); }
	FPointOfInterestData& GetMyPointOfInterestData() { return NativeCall<FPointOfInterestData&>(this, ASAAPI_CACHED_FUNCTION("APointOfInterestActor.GetMyPointOfInterestData()")); }
	FPointOfInterestCompanionBehavior& GetMyPointOfInterestCompanionBehavior() { return NativeCall<FPointOfInterestCompanionBehavior&>(this, ASAAPI_CACHED_FUNCTION("APointOfInterestActor.GetMyPointOfInterestCompanionBehavior()")); }
	void RefreshPointData() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APointOfInterestActor.RefreshPointData()")); }
	void Tick(float DeltaSeconds) { NativeCall<void, float>(this, ASAAPI_CACHED_FUNCTION("APointOfInterestActor.Tick(float)"), DeltaSeconds); }
};