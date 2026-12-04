#pragma once
#include "BulkForward.h"
#include "UPrimitiveComponent.h"

struct UZoneGraphTestingComponent : public UPrimitiveComponent
{
public:
	UZoneGraphTestingComponent() = delete;
	~UZoneGraphTestingComponent() = delete;
	UZoneGraphTestingComponent(const UZoneGraphTestingComponent&) = delete;
	UZoneGraphTestingComponent& operator=(const UZoneGraphTestingComponent&) = delete;
	static UClass* StaticClass() { return AsaApi::ResolveClass("UZoneGraphTestingComponent"); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("UZoneGraphTestingComponent"); }

	FDelegateHandle& OnDataAddedHandleField() { return *GetNativePointerField<FDelegateHandle*>(this, ASAAPI_CACHED_FIELD("UZoneGraphTestingComponent.OnDataAddedHandle")); }
	FDelegateHandle& OnDataRemovedHandleField() { return *GetNativePointerField<FDelegateHandle*>(this, ASAAPI_CACHED_FIELD("UZoneGraphTestingComponent.OnDataRemovedHandle")); }
	FZoneGraphLaneLocation& LaneLocationField() { return *GetNativePointerField<FZoneGraphLaneLocation*>(this, ASAAPI_CACHED_FIELD("UZoneGraphTestingComponent.LaneLocation")); }
	FZoneGraphLaneLocation& NextLaneLocationField() { return *GetNativePointerField<FZoneGraphLaneLocation*>(this, ASAAPI_CACHED_FIELD("UZoneGraphTestingComponent.NextLaneLocation")); }
	FZoneGraphLaneLocation& NearestLaneLocationField() { return *GetNativePointerField<FZoneGraphLaneLocation*>(this, ASAAPI_CACHED_FIELD("UZoneGraphTestingComponent.NearestLaneLocation")); }
	UE::Math::TVector<double>& SearchExtentField() { return *GetNativePointerField<UE::Math::TVector<double>*>(this, ASAAPI_CACHED_FIELD("UZoneGraphTestingComponent.SearchExtent")); }
	float& AdvanceDistanceField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UZoneGraphTestingComponent.AdvanceDistance")); }
	UE::Math::TVector<double>& NearestTestOffsetField() { return *GetNativePointerField<UE::Math::TVector<double>*>(this, ASAAPI_CACHED_FIELD("UZoneGraphTestingComponent.NearestTestOffset")); }
	FZoneGraphTagFilter& QueryFilterField() { return *GetNativePointerField<FZoneGraphTagFilter*>(this, ASAAPI_CACHED_FIELD("UZoneGraphTestingComponent.QueryFilter")); }
	bool& bDrawLinkedLanesField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UZoneGraphTestingComponent.bDrawLinkedLanes")); }
	bool& bDrawLaneTangentVectorsField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UZoneGraphTestingComponent.bDrawLaneTangentVectors")); }
	bool& bDrawLaneSmoothingField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UZoneGraphTestingComponent.bDrawLaneSmoothing")); }
	bool& bDrawBVTreeQueryField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UZoneGraphTestingComponent.bDrawBVTreeQuery")); }
	bool& bDrawLanePathField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UZoneGraphTestingComponent.bDrawLanePath")); }
	FZoneGraphLanePath& LanePathField() { return *GetNativePointerField<FZoneGraphLanePath*>(this, ASAAPI_CACHED_FIELD("UZoneGraphTestingComponent.LanePath")); }
	bool& bCustomTestsDisabledField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UZoneGraphTestingComponent.bCustomTestsDisabled")); }
	void OnZoneGraphDataChanged(const AZoneGraphData* ZoneGraphData) { NativeCall<void, const AZoneGraphData*>(this, ASAAPI_CACHED_FUNCTION("UZoneGraphTestingComponent.OnZoneGraphDataChanged(AZoneGraphData*)"), ZoneGraphData); }
	void DisableCustomTests() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UZoneGraphTestingComponent.DisableCustomTests()")); }
	void OnUnregister() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UZoneGraphTestingComponent.OnUnregister()")); }
	void UpdateTests() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UZoneGraphTestingComponent.UpdateTests()")); }
	void OnRegister() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UZoneGraphTestingComponent.OnRegister()")); }
	void EnableCustomTests() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UZoneGraphTestingComponent.EnableCustomTests()")); }
};
