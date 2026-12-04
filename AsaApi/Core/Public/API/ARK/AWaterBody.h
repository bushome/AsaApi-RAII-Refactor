#pragma once
#include "BulkForward.h"
#include "AActor.h"

struct AWaterBody : public AActor
{
public:
	AWaterBody() = delete;
	~AWaterBody() = delete;
	AWaterBody(const AWaterBody&) = delete;
	AWaterBody& operator=(const AWaterBody&) = delete;
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("AWaterBody"); }

	int& WaterBodyIndexField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("AWaterBody.WaterBodyIndex")); }
	UE::Math::TVector<double>* GetWaterVelocityVectorAtSplineInputKey(UE::Math::TVector<double>* result, float InKey) { return NativeCall<UE::Math::TVector<double>*, UE::Math::TVector<double>*, float>(this, ASAAPI_CACHED_FUNCTION("AWaterBody.GetWaterVelocityVectorAtSplineInputKey(float)"), result, InKey); }
	void PostInitProperties() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AWaterBody.PostInitProperties()")); }
	void DeprecateData() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AWaterBody.DeprecateData()")); }
	float GetAudioIntensityAtSplineInputKey(float InKey) { return NativeCall<float, float>(this, ASAAPI_CACHED_FUNCTION("AWaterBody.GetAudioIntensityAtSplineInputKey(float)"), InKey); }
	bool AffectsWaterMesh() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("AWaterBody.AffectsWaterMesh()")); }
	UMaterialInstanceDynamic* GetRiverToLakeTransitionMaterialInstance() { return NativeCall<UMaterialInstanceDynamic*>(this, ASAAPI_CACHED_FUNCTION("AWaterBody.GetRiverToLakeTransitionMaterialInstance()")); }
	UObject* _getUObject() { return NativeCall<UObject*>(this, ASAAPI_CACHED_FUNCTION("AWaterBody._getUObject()")); }
	void SetWaterWavesInternal(UWaterWavesBase* InWaterWaves) { NativeCall<void, UWaterWavesBase*>(this, ASAAPI_CACHED_FUNCTION("AWaterBody.SetWaterWavesInternal(UWaterWavesBase*)"), InWaterWaves); }
	float GetWaterVelocityAtSplineInputKey(float InKey) { return NativeCall<float, float>(this, ASAAPI_CACHED_FUNCTION("AWaterBody.GetWaterVelocityAtSplineInputKey(float)"), InKey); }
	void Serialize(FArchive& Ar) { NativeCall<void, FArchive&>(this, ASAAPI_CACHED_FUNCTION("AWaterBody.Serialize(FArchive&)"), Ar); }
	void InitializeBody() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AWaterBody.InitializeBody()")); }
	bool CanEverAffectWaterInfo() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("AWaterBody.CanEverAffectWaterInfo()")); }
	void NotifyActorEndOverlap(AActor* OtherActor) { NativeCall<void, AActor*>(this, ASAAPI_CACHED_FUNCTION("AWaterBody.NotifyActorEndOverlap(AActor*)"), OtherActor); }
	static UClass* StaticClass() { return AsaApi::ResolveClass("AWaterBody"); }
	void PostRegisterAllComponents() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AWaterBody.PostRegisterAllComponents()")); }
	void PostLoad() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AWaterBody.PostLoad()")); }
	void NotifyActorBeginOverlap(AActor* OtherActor) { NativeCall<void, AActor*>(this, ASAAPI_CACHED_FUNCTION("AWaterBody.NotifyActorBeginOverlap(AActor*)"), OtherActor); }
	bool AffectsLandscape() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("AWaterBody.AffectsLandscape()")); }
	void UnregisterAllComponents(bool bForReregister) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("AWaterBody.UnregisterAllComponents(bool)"), bForReregister); }
	UMaterialInstanceDynamic* GetRiverToOceanTransitionMaterialInstance() { return NativeCall<UMaterialInstanceDynamic*>(this, ASAAPI_CACHED_FUNCTION("AWaterBody.GetRiverToOceanTransitionMaterialInstance()")); }
	bool CanEverAffectWaterMesh() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("AWaterBody.CanEverAffectWaterMesh()")); }
	void PreRegisterAllComponents() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AWaterBody.PreRegisterAllComponents()")); }
	bool IsComponentRelevantForNavigation(UActorComponent* Component) { return NativeCall<bool, UActorComponent*>(this, ASAAPI_CACHED_FUNCTION("AWaterBody.IsComponentRelevantForNavigation(UActorComponent*)"), Component); }
	void PreInitializeComponents() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AWaterBody.PreInitializeComponents()")); }
	bool IsHLODRelevant() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("AWaterBody.IsHLODRelevant()")); }
};
