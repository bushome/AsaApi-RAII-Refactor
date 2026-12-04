#pragma once
#include "BulkForward.h"
#include "AActor.h"

struct AWindBooster : public AActor
{
public:
	AWindBooster() = delete;
	~AWindBooster() = delete;
	AWindBooster(const AWindBooster&) = delete;
	AWindBooster& operator=(const AWindBooster&) = delete;
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("AWindBooster"); }

	USceneComponent*& RootSceneComponentField() { return *GetNativePointerField<USceneComponent**>(this, ASAAPI_CACHED_FIELD("AWindBooster.RootSceneComponent")); }
	UBoxComponent*& DetectionPlaneField() { return *GetNativePointerField<UBoxComponent**>(this, ASAAPI_CACHED_FIELD("AWindBooster.DetectionPlane")); }
	UMeshComponent*& MeshField() { return *GetNativePointerField<UMeshComponent**>(this, ASAAPI_CACHED_FIELD("AWindBooster.Mesh")); }
	bool& bAutoAdjustComponentsField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("AWindBooster.bAutoAdjustComponents")); }
	float& DetectionSizeField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("AWindBooster.DetectionSize")); }
	float& BoostDurationField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("AWindBooster.BoostDuration")); }
	float& StaminaRecoveryBoostAmountField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("AWindBooster.StaminaRecoveryBoostAmount")); }
	float& EntryAngleThresholdField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("AWindBooster.EntryAngleThreshold")); }
	bool& bShowDebugVisualsField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("AWindBooster.bShowDebugVisuals")); }
	UPlayerActivatableComponent*& PlayerActivatableField() { return *GetNativePointerField<UPlayerActivatableComponent**>(this, ASAAPI_CACHED_FIELD("AWindBooster.PlayerActivatable")); }
	AActor*& ActivatorReferenceField() { return *GetNativePointerField<AActor**>(this, ASAAPI_CACHED_FIELD("AWindBooster.ActivatorReference")); }
	FGuid& UuidField() { return *GetNativePointerField<FGuid*>(this, ASAAPI_CACHED_FIELD("AWindBooster.Uuid")); }
	float& CosThresholdField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("AWindBooster.CosThreshold")); }
	FGuid* GetStableGUID_Implementation(FGuid* result) { return NativeCall<FGuid*, FGuid*>(this, ASAAPI_CACHED_FUNCTION("AWindBooster.GetStableGUID_Implementation()"), result); }
	static UClass* StaticClass() { return AsaApi::ResolveClass("AWindBooster"); }
	void OnActivated(AShooterPlayerController* PC) { NativeCall<void, AShooterPlayerController*>(this, ASAAPI_CACHED_FUNCTION("AWindBooster.OnActivated(AShooterPlayerController*)"), PC); }
	void ApplyBoostToDragonBP(APrimalDinoCharacter* Dragon) { NativeCall<void, APrimalDinoCharacter*>(this, ASAAPI_CACHED_FUNCTION("AWindBooster.ApplyBoostToDragonBP(APrimalDinoCharacter*)"), Dragon); }
	void OnEndOverlap(UPrimitiveComponent* OverlappedComponent, AActor* OtherActor, UPrimitiveComponent* OtherComp, int OtherBodyIndex) { NativeCall<void, UPrimitiveComponent*, AActor*, UPrimitiveComponent*, int>(this, ASAAPI_CACHED_FUNCTION("AWindBooster.OnEndOverlap(UPrimitiveComponent*,AActor*,UPrimitiveComponent*,int)"), OverlappedComponent, OtherActor, OtherComp, OtherBodyIndex); }
	UObject* _getUObject() { return NativeCall<UObject*>(this, ASAAPI_CACHED_FUNCTION("AWindBooster._getUObject()")); }
	void OnBeginOverlap(UPrimitiveComponent* OverlappedComponent, AActor* OtherActor, UPrimitiveComponent* OtherComp, int OtherBodyIndex, bool bFromSweep, const FHitResult& SweepResult) { NativeCall<void, UPrimitiveComponent*, AActor*, UPrimitiveComponent*, int, bool, const FHitResult&>(this, ASAAPI_CACHED_FUNCTION("AWindBooster.OnBeginOverlap(UPrimitiveComponent*,AActor*,UPrimitiveComponent*,int,bool,FHitResult&)"), OverlappedComponent, OtherActor, OtherComp, OtherBodyIndex, bFromSweep, SweepResult); }
	void RegisterBuff(APrimalDinoCharacter* Dragon, APrimalBuff* InBuff) { NativeCall<void, APrimalDinoCharacter*, APrimalBuff*>(this, ASAAPI_CACHED_FUNCTION("AWindBooster.RegisterBuff(APrimalDinoCharacter*,APrimalBuff*)"), Dragon, InBuff); }
	void RefreshActivator() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AWindBooster.RefreshActivator()")); }
	void BeginPlay() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AWindBooster.BeginPlay()")); }
	void OnDeactivated(AShooterPlayerController* PC) { NativeCall<void, AShooterPlayerController*>(this, ASAAPI_CACHED_FUNCTION("AWindBooster.OnDeactivated(AShooterPlayerController*)"), PC); }
	APrimalDinoCharacter* ResolveDragonFromOverlapActor(AActor* OtherActor) { return NativeCall<APrimalDinoCharacter*, AActor*>(this, ASAAPI_CACHED_FUNCTION("AWindBooster.ResolveDragonFromOverlapActor(AActor*)"), OtherActor); }
	bool GetStaticMinimapData_Implementation(FMinimapMarkerStaticData& OutData) { return NativeCall<bool, FMinimapMarkerStaticData&>(this, ASAAPI_CACHED_FUNCTION("AWindBooster.GetStaticMinimapData_Implementation(FMinimapMarkerStaticData&)"), OutData); }
	void Tick(float DeltaSeconds) { NativeCall<void, float>(this, ASAAPI_CACHED_FUNCTION("AWindBooster.Tick(float)"), DeltaSeconds); }
	FGuid* GetGUID(FGuid* result) { return NativeCall<FGuid*, FGuid*>(this, ASAAPI_CACHED_FUNCTION("AWindBooster.GetGUID()"), result); }
	void ApplyBoostToDragon(APrimalDinoCharacter* Dragon) { NativeCall<void, APrimalDinoCharacter*>(this, ASAAPI_CACHED_FUNCTION("AWindBooster.ApplyBoostToDragon(APrimalDinoCharacter*)"), Dragon); }
	void RemoveBoostFromDragon(APrimalDinoCharacter* Dragon) { NativeCall<void, APrimalDinoCharacter*>(this, ASAAPI_CACHED_FUNCTION("AWindBooster.RemoveBoostFromDragon(APrimalDinoCharacter*)"), Dragon); }
};
