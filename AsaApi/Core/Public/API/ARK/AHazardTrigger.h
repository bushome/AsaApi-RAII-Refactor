#pragma once
#include "BulkForward.h"


struct AHazardTrigger : ABaseBoxTrigger
{
	// Fields

	UE::Math::TVector<double>& BoundsField() { return *GetNativePointerField<UE::Math::TVector<double>*>(this, ASAAPI_CACHED_FIELD("AHazardTrigger.Bounds")); }
	long double& LastActivationTimeField() { return *GetNativePointerField<long double*>(this, ASAAPI_CACHED_FIELD("AHazardTrigger.LastActivationTime")); }

	// Bitfields

	// Functions

	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("AHazardTrigger"); }
	// Unavailable in UE 5.8.3: no matching current declaration with a supported runtime key
	// static void StaticRegisterNativesAHazardTrigger();
	// Unavailable in UE 5.8.3: no matching current declaration with a supported runtime key
	// void ValidateGeneratedRepEnums(const TArray<FRepRecord, TSizedDefaultAllocator<32> >* ClassReps);
	void GetLifetimeReplicatedProps(TArray<FLifetimeProperty, TSizedDefaultAllocator<32> >* OutLifetimeProps) { NativeCall<void, TArray<FLifetimeProperty, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FUNCTION("AHazardTrigger.GetLifetimeReplicatedProps(TArray<FLifetimeProperty,TSizedDefaultAllocator<32>>&)"), OutLifetimeProps); }
	void OnConstruction(const UE::Math::TTransform<double>* Transform) { NativeCall<void, const UE::Math::TTransform<double>*>(this, ASAAPI_CACHED_FUNCTION("AHazardTrigger.OnConstruction(UE::Math::TTransform<double>&)"), Transform); }
	void Destroyed() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AHazardTrigger.Destroyed()")); }
	void OnTriggerBeginOverlap(UPrimitiveComponent* OverlappedComponent, AActor* OtherActor, UPrimitiveComponent* OtherComp, int OtherBodyIndex, bool bFromSweep, const FHitResult* SweepResult) { NativeCall<void, UPrimitiveComponent*, AActor*, UPrimitiveComponent*, int, bool, const FHitResult*>(this, ASAAPI_CACHED_FUNCTION("AHazardTrigger.OnTriggerBeginOverlap(UPrimitiveComponent*,AActor*,UPrimitiveComponent*,int,bool,FHitResult&)"), OverlappedComponent, OtherActor, OtherComp, OtherBodyIndex, bFromSweep, SweepResult); }
	void OnTriggerEndOverlap(UPrimitiveComponent* OverlappedComponent, AActor* OtherActor, UPrimitiveComponent* OtherComp, int OtherBodyIndex) { NativeCall<void, UPrimitiveComponent*, AActor*, UPrimitiveComponent*, int>(this, ASAAPI_CACHED_FUNCTION("AHazardTrigger.OnTriggerEndOverlap(UPrimitiveComponent*,AActor*,UPrimitiveComponent*,int)"), OverlappedComponent, OtherActor, OtherComp, OtherBodyIndex); }
	//bool FindFloor(const UE::Math::TVector<double>* TestLocation, FFloorSlopeData* FloorSlope, float DepthOverride, bool UseActorNormal) { return NativeCall<bool, const UE::Math::TVector<double>*, FFloorSlopeData*, float, bool>(this, "AHazardTrigger.FindFloor(UE::Math::TVector<double>&,FFloorSlopeData&,float,bool)", TestLocation, FloorSlope, DepthOverride, UseActorNormal); }
	void Activate() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AHazardTrigger.Activate()")); }
	void Deactivate() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AHazardTrigger.Deactivate()")); }

	static UClass* StaticClass() { return AsaApi::ResolveClass("AHazardTrigger"); }

	bool& bIsActiveField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("AHazardTrigger.bIsActive")); }
	bool& bConformToTerrainField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("AHazardTrigger.bConformToTerrain")); }
	void BeginPlay() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AHazardTrigger.BeginPlay()")); }
	void OnCharacterExit_Implementation(APrimalCharacter* Character) { NativeCall<void, APrimalCharacter*>(this, ASAAPI_CACHED_FUNCTION("AHazardTrigger.OnCharacterExit_Implementation(APrimalCharacter*)"), Character); }
	void ClientActivation_Implementation(bool bActivate) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("AHazardTrigger.ClientActivation_Implementation(bool)"), bActivate); }
	void OnDeactivated() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AHazardTrigger.OnDeactivated()")); }
	void OnCharacterEnter_Implementation(APrimalCharacter* Character) { NativeCall<void, APrimalCharacter*>(this, ASAAPI_CACHED_FUNCTION("AHazardTrigger.OnCharacterEnter_Implementation(APrimalCharacter*)"), Character); }
	bool FindFloor(const UE::Math::TVector<double>& TestLocation, FFloorSlopeData& FloorSlope, float DepthOverride, bool UseActorNormal) { return NativeCall<bool, const UE::Math::TVector<double>&, FFloorSlopeData&, float, bool>(this, ASAAPI_CACHED_FUNCTION("AHazardTrigger.FindFloor(UE::Math::TVector<double>&,FFloorSlopeData&,float,bool)"), TestLocation, FloorSlope, DepthOverride, UseActorNormal); }
	bool CanActivate() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("AHazardTrigger.CanActivate()")); }
	void ClientActivation(bool bActivate) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("AHazardTrigger.ClientActivation(bool)"), bActivate); }
	void OnCharacterExit(APrimalCharacter* Character) { NativeCall<void, APrimalCharacter*>(this, ASAAPI_CACHED_FUNCTION("AHazardTrigger.OnCharacterExit(APrimalCharacter*)"), Character); }
	void OnActivated() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AHazardTrigger.OnActivated()")); }
	void OnCharacterEnter(APrimalCharacter* Character) { NativeCall<void, APrimalCharacter*>(this, ASAAPI_CACHED_FUNCTION("AHazardTrigger.OnCharacterEnter(APrimalCharacter*)"), Character); }
};