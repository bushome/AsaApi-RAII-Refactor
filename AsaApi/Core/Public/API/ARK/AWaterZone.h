#pragma once
#include "BulkForward.h"
#include <API/UE/Math/Box2D.h>
#include "AActor.h"

struct AWaterZone : public AActor
{
public:
	AWaterZone() = delete;
	~AWaterZone() = delete;
	AWaterZone(const AWaterZone&) = delete;
	AWaterZone& operator=(const AWaterZone&) = delete;
	static UClass* StaticClass() { return AsaApi::ResolveClass("AWaterZone"); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("AWaterZone"); }

	int& WaterInfoTextureArrayNumSlicesField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("AWaterZone.WaterInfoTextureArrayNumSlices")); }
	UE::Math::TVector2<double>& ZoneExtentField() { return *GetNativePointerField<UE::Math::TVector2<double>*>(this, ASAAPI_CACHED_FIELD("AWaterZone.ZoneExtent")); }
	float& CaptureZOffsetField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("AWaterZone.CaptureZOffset")); }
	bool& bHalfPrecisionTextureField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("AWaterZone.bHalfPrecisionTexture")); }
	int& VelocityBlurRadiusField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("AWaterZone.VelocityBlurRadius")); }
	int& OverlapPriorityField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("AWaterZone.OverlapPriority")); }
	bool& bEnableLocalOnlyTessellationField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("AWaterZone.bEnableLocalOnlyTessellation")); }
	UE::Math::TVector<double>& LocalTessellationExtentField() { return *GetNativePointerField<UE::Math::TVector<double>*>(this, ASAAPI_CACHED_FIELD("AWaterZone.LocalTessellationExtent")); }
	bool& bAutoIncludeLandscapesAsTerrainField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("AWaterZone.bAutoIncludeLandscapesAsTerrain")); }
	bool& bNeedsWaterInfoRebuildField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("AWaterZone.bNeedsWaterInfoRebuild")); }
	UE::Math::TVector2<float>& WaterHeightExtentsField() { return *GetNativePointerField<UE::Math::TVector2<float>*>(this, ASAAPI_CACHED_FIELD("AWaterZone.WaterHeightExtents")); }
	float& GroundZMinField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("AWaterZone.GroundZMin")); }
	int& WaterZoneIndexField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("AWaterZone.WaterZoneIndex")); }
	FOnWaterInfoTextureArrayCreated& OnWaterInfoTextureArrayCreatedField() { return *GetNativePointerField<FOnWaterInfoTextureArrayCreated*>(this, ASAAPI_CACHED_FIELD("AWaterZone.OnWaterInfoTextureArrayCreated")); }
	void AddWaterBodyComponent(UWaterBodyComponent* WaterBodyComponent) { NativeCall<void, UWaterBodyComponent*>(this, ASAAPI_CACHED_FUNCTION("AWaterZone.AddWaterBodyComponent(UWaterBodyComponent*)"), WaterBodyComponent); }
	void OnLevelChanged(ULevel* InLevel, UWorld* InWorld) { NativeCall<void, ULevel*, UWorld*>(this, ASAAPI_CACHED_FUNCTION("AWaterZone.OnLevelChanged(ULevel*,UWorld*)"), InLevel, InWorld); }
	void RemoveWaterBodyComponent(UWaterBodyComponent* WaterBodyComponent) { NativeCall<void, UWaterBodyComponent*>(this, ASAAPI_CACHED_FUNCTION("AWaterZone.RemoveWaterBodyComponent(UWaterBodyComponent*)"), WaterBodyComponent); }
	void OnLevelRemovedFromWorld(ULevel* InLevel, UWorld* InWorld) { NativeCall<void, ULevel*, UWorld*>(this, ASAAPI_CACHED_FUNCTION("AWaterZone.OnLevelRemovedFromWorld(ULevel*,UWorld*)"), InLevel, InWorld); }
	void EndPlay(EEndPlayReason::Type EndPlayReason) { NativeCall<void, EEndPlayReason::Type>(this, ASAAPI_CACHED_FUNCTION("AWaterZone.EndPlay(EEndPlayReason::Type)"), EndPlayReason); }
	UE::Math::TVector<double>* GetDynamicWaterInfoExtent(UE::Math::TVector<double>* result) { return NativeCall<UE::Math::TVector<double>*, UE::Math::TVector<double>*>(this, ASAAPI_CACHED_FUNCTION("AWaterZone.GetDynamicWaterInfoExtent()"), result); }
	void OnLevelAddedToWorld(ULevel* InLevel, UWorld* InWorld) { NativeCall<void, ULevel*, UWorld*>(this, ASAAPI_CACHED_FUNCTION("AWaterZone.OnLevelAddedToWorld(ULevel*,UWorld*)"), InLevel, InWorld); }
	void PostUnregisterAllComponents() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AWaterZone.PostUnregisterAllComponents()")); }
	void PostLoad() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AWaterZone.PostLoad()")); }
	void PostLoadSubobjects(FObjectInstancingGraph* OuterInstanceGraph) { NativeCall<void, FObjectInstancingGraph*>(this, ASAAPI_CACHED_FUNCTION("AWaterZone.PostLoadSubobjects(FObjectInstancingGraph*)"), OuterInstanceGraph); }
	void OnExtentChanged() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AWaterZone.OnExtentChanged()")); }
	void PostRegisterAllComponents() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AWaterZone.PostRegisterAllComponents()")); }
	void BeginPlay() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AWaterZone.BeginPlay()")); }
	void Update() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AWaterZone.Update()")); }
	UE::Math::TBox2<double>* GetZoneBounds2D(UE::Math::TBox2<double>* result) { return NativeCall<UE::Math::TBox2<double>*, UE::Math::TBox2<double>*>(this, ASAAPI_CACHED_FUNCTION("AWaterZone.GetZoneBounds2D()"), result); }
};
