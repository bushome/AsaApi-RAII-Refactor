#pragma once
#include "BulkForward.h"
#include "UNavRelevantComponent.h"

struct UNavLinkCustomComponent : public UNavRelevantComponent
{
public:
	UNavLinkCustomComponent() = delete;
	~UNavLinkCustomComponent() = delete;
	UNavLinkCustomComponent(const UNavLinkCustomComponent&) = delete;
	UNavLinkCustomComponent& operator=(const UNavLinkCustomComponent&) = delete;
	static UClass* StaticClass() { return AsaApi::ResolveClass("UNavLinkCustomComponent"); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("UNavLinkCustomComponent"); }

	unsigned int& NavLinkUserIdField() { return *GetNativePointerField<unsigned int*>(this, ASAAPI_CACHED_FIELD("UNavLinkCustomComponent.NavLinkUserId")); }
	FNavLinkId& CustomLinkIdField() { return *GetNativePointerField<FNavLinkId*>(this, ASAAPI_CACHED_FIELD("UNavLinkCustomComponent.CustomLinkId")); }
	FNavLinkAuxiliaryId& AuxiliaryCustomLinkIdField() { return *GetNativePointerField<FNavLinkAuxiliaryId*>(this, ASAAPI_CACHED_FIELD("UNavLinkCustomComponent.AuxiliaryCustomLinkId")); }
	FNavAgentSelector& SupportedAgentsField() { return *GetNativePointerField<FNavAgentSelector*>(this, ASAAPI_CACHED_FIELD("UNavLinkCustomComponent.SupportedAgents")); }
	UE::Math::TVector<double>& LinkRelativeStartField() { return *GetNativePointerField<UE::Math::TVector<double>*>(this, ASAAPI_CACHED_FIELD("UNavLinkCustomComponent.LinkRelativeStart")); }
	UE::Math::TVector<double>& LinkRelativeEndField() { return *GetNativePointerField<UE::Math::TVector<double>*>(this, ASAAPI_CACHED_FIELD("UNavLinkCustomComponent.LinkRelativeEnd")); }
	TEnumAsByte<ENavLinkDirection::Type>& LinkDirectionField() { return *GetNativePointerField<TEnumAsByte<ENavLinkDirection::Type>*>(this, ASAAPI_CACHED_FIELD("UNavLinkCustomComponent.LinkDirection")); }
	UE::Math::TVector<double>& ObstacleOffsetField() { return *GetNativePointerField<UE::Math::TVector<double>*>(this, ASAAPI_CACHED_FIELD("UNavLinkCustomComponent.ObstacleOffset")); }
	UE::Math::TVector<double>& ObstacleExtentField() { return *GetNativePointerField<UE::Math::TVector<double>*>(this, ASAAPI_CACHED_FIELD("UNavLinkCustomComponent.ObstacleExtent")); }
	float& BroadcastRadiusField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UNavLinkCustomComponent.BroadcastRadius")); }
	float& BroadcastIntervalField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UNavLinkCustomComponent.BroadcastInterval")); }
	TArray<TWeakObjectPtr<UObject, FWeakObjectPtr>, TSizedDefaultAllocator<32> >& MovingAgentsField() { return *GetNativePointerField<TArray<TWeakObjectPtr<UObject, FWeakObjectPtr>, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("UNavLinkCustomComponent.MovingAgents")); }
	FTimerHandle& TimerHandle_BroadcastStateChangeField() { return *GetNativePointerField<FTimerHandle*>(this, ASAAPI_CACHED_FIELD("UNavLinkCustomComponent.TimerHandle_BroadcastStateChange")); }
	BitFieldValue<bool, unsigned __int32> bLinkEnabled() { return { this, ASAAPI_CACHED_BITFIELD("UNavLinkCustomComponent.bLinkEnabled")}; }
	BitFieldValue<bool, unsigned __int32> bNotifyWhenEnabled() { return { this, ASAAPI_CACHED_BITFIELD("UNavLinkCustomComponent.bNotifyWhenEnabled")}; }
	BitFieldValue<bool, unsigned __int32> bNotifyWhenDisabled() { return { this, ASAAPI_CACHED_BITFIELD("UNavLinkCustomComponent.bNotifyWhenDisabled")}; }
	BitFieldValue<bool, unsigned __int32> bCreateBoxObstacle() { return { this, ASAAPI_CACHED_BITFIELD("UNavLinkCustomComponent.bCreateBoxObstacle")}; }
	void CalcAndCacheBounds() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UNavLinkCustomComponent.CalcAndCacheBounds()")); }
	UE::Math::TVector<double>* GetEndPoint(UE::Math::TVector<double>* result) { return NativeCall<UE::Math::TVector<double>*, UE::Math::TVector<double>*>(this, ASAAPI_CACHED_FUNCTION("UNavLinkCustomComponent.GetEndPoint()"), result); }
	bool IsLinkPathfindingAllowed(const UObject* Querier) { return NativeCall<bool, const UObject*>(this, ASAAPI_CACHED_FUNCTION("UNavLinkCustomComponent.IsLinkPathfindingAllowed(UObject*)"), Querier); }
	bool OnLinkMoveStarted(UObject* PathComp, const UE::Math::TVector<double>& DestPoint) { return NativeCall<bool, UObject*, const UE::Math::TVector<double>&>(this, ASAAPI_CACHED_FUNCTION("UNavLinkCustomComponent.OnLinkMoveStarted(UObject*,UE::Math::TVector<double>&)"), PathComp, DestPoint); }
	void GetSupportedAgents(FNavAgentSelector& OutSupportedAgents) { NativeCall<void, FNavAgentSelector&>(this, ASAAPI_CACHED_FUNCTION("UNavLinkCustomComponent.GetSupportedAgents(FNavAgentSelector&)"), OutSupportedAgents); }
	void Serialize(FArchive& Ar) { NativeCall<void, FArchive&>(this, ASAAPI_CACHED_FUNCTION("UNavLinkCustomComponent.Serialize(FArchive&)"), Ar); }
	UObject* _getUObject() { return NativeCall<UObject*>(this, ASAAPI_CACHED_FUNCTION("UNavLinkCustomComponent._getUObject()")); }
	void OnUnregister() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UNavLinkCustomComponent.OnUnregister()")); }
	void CollectNearbyAgents(TArray<UObject*, TSizedDefaultAllocator<32> >& NotifyList) { NativeCall<void, TArray<UObject*, TSizedDefaultAllocator<32> >&>(this, ASAAPI_CACHED_FUNCTION("UNavLinkCustomComponent.CollectNearbyAgents(TArray<UObject*,TSizedDefaultAllocator<32>>&)"), NotifyList); }
	UE::Math::TVector<double>* GetStartPoint(UE::Math::TVector<double>* result) { return NativeCall<UE::Math::TVector<double>*, UE::Math::TVector<double>*>(this, ASAAPI_CACHED_FUNCTION("UNavLinkCustomComponent.GetStartPoint()"), result); }
	bool HasMovingAgents() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UNavLinkCustomComponent.HasMovingAgents()")); }
	void BroadcastStateChange() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UNavLinkCustomComponent.BroadcastStateChange()")); }
	void SetEnabled(bool bNewEnabled) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("UNavLinkCustomComponent.SetEnabled(bool)"), bNewEnabled); }
	void PostLoad() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UNavLinkCustomComponent.PostLoad()")); }
	void OnLinkMoveFinished(UObject* PathComp) { NativeCall<void, UObject*>(this, ASAAPI_CACHED_FUNCTION("UNavLinkCustomComponent.OnLinkMoveFinished(UObject*)"), PathComp); }
	void GetNavigationData(FNavigationRelevantData& Data) { NativeCall<void, FNavigationRelevantData&>(this, ASAAPI_CACHED_FUNCTION("UNavLinkCustomComponent.GetNavigationData(FNavigationRelevantData&)"), Data); }
	void OnRegister() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UNavLinkCustomComponent.OnRegister()")); }
	void GetLinkData(UE::Math::TVector<double>& LeftPt, UE::Math::TVector<double>& RightPt, ENavLinkDirection::Type& Direction) { NativeCall<void, UE::Math::TVector<double>&, UE::Math::TVector<double>&, ENavLinkDirection::Type&>(this, ASAAPI_CACHED_FUNCTION("UNavLinkCustomComponent.GetLinkData(UE::Math::TVector<double>&,UE::Math::TVector<double>&,ENavLinkDirection::Type&)"), LeftPt, RightPt, Direction); }
};
