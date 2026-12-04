#pragma once
#include "BulkForward.h"
#include "UZoneGraphAnnotationComponent.h"

struct UZoneGraphDisturbanceAnnotation : public UZoneGraphAnnotationComponent
{
public:
	UZoneGraphDisturbanceAnnotation() = delete;
	~UZoneGraphDisturbanceAnnotation() = delete;
	UZoneGraphDisturbanceAnnotation(const UZoneGraphDisturbanceAnnotation&) = delete;
	UZoneGraphDisturbanceAnnotation& operator=(const UZoneGraphDisturbanceAnnotation&) = delete;
	static UClass* StaticClass() { return AsaApi::ResolveClass("UZoneGraphDisturbanceAnnotation"); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("UZoneGraphDisturbanceAnnotation"); }

	FZoneGraphTag& DangerAnnotationTagField() { return *GetNativePointerField<FZoneGraphTag*>(this, ASAAPI_CACHED_FIELD("UZoneGraphDisturbanceAnnotation.DangerAnnotationTag")); }
	FZoneGraphTag& ObstacleAnnotationTagField() { return *GetNativePointerField<FZoneGraphTag*>(this, ASAAPI_CACHED_FIELD("UZoneGraphDisturbanceAnnotation.ObstacleAnnotationTag")); }
	FZoneGraphTagFilter& AffectedLaneTagsField() { return *GetNativePointerField<FZoneGraphTagFilter*>(this, ASAAPI_CACHED_FIELD("UZoneGraphDisturbanceAnnotation.AffectedLaneTags")); }
	FZoneGraphTagFilter& EscapeLaneTagsField() { return *GetNativePointerField<FZoneGraphTagFilter*>(this, ASAAPI_CACHED_FIELD("UZoneGraphDisturbanceAnnotation.EscapeLaneTags")); }
	float& IdealSpanLengthField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UZoneGraphDisturbanceAnnotation.IdealSpanLength")); }
	bool& bDisturbancesChangedField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UZoneGraphDisturbanceAnnotation.bDisturbancesChanged")); }
	FZoneGraphTagMask& PreviouslyAppliedTagsField() { return *GetNativePointerField<FZoneGraphTagMask*>(this, ASAAPI_CACHED_FIELD("UZoneGraphDisturbanceAnnotation.PreviouslyAppliedTags")); }
	void PostZoneGraphDataAdded(const AZoneGraphData& ZoneGraphData) { NativeCall<void, const AZoneGraphData&>(this, ASAAPI_CACHED_FUNCTION("UZoneGraphDisturbanceAnnotation.PostZoneGraphDataAdded(AZoneGraphData&)"), ZoneGraphData); }
	void PostSubsystemsInitialized() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UZoneGraphDisturbanceAnnotation.PostSubsystemsInitialized()")); }
	void TickAnnotation(float DeltaTime, FZoneGraphAnnotationTagContainer& AnnotationTagContainer) { NativeCall<void, float, FZoneGraphAnnotationTagContainer&>(this, ASAAPI_CACHED_FUNCTION("UZoneGraphDisturbanceAnnotation.TickAnnotation(float,FZoneGraphAnnotationTagContainer&)"), DeltaTime, AnnotationTagContainer); }
	void UpdateAnnotationTags(FZoneGraphAnnotationTagContainer& AnnotationTagContainer) { NativeCall<void, FZoneGraphAnnotationTagContainer&>(this, ASAAPI_CACHED_FUNCTION("UZoneGraphDisturbanceAnnotation.UpdateAnnotationTags(FZoneGraphAnnotationTagContainer&)"), AnnotationTagContainer); }
	void CalculateEscapeGraph(FZoneGraphDataEscapeGraph& EscapeGraph) { NativeCall<void, FZoneGraphDataEscapeGraph&>(this, ASAAPI_CACHED_FUNCTION("UZoneGraphDisturbanceAnnotation.CalculateEscapeGraph(FZoneGraphDataEscapeGraph&)"), EscapeGraph); }
	void PreZoneGraphDataRemoved(const AZoneGraphData& ZoneGraphData) { NativeCall<void, const AZoneGraphData&>(this, ASAAPI_CACHED_FUNCTION("UZoneGraphDisturbanceAnnotation.PreZoneGraphDataRemoved(AZoneGraphData&)"), ZoneGraphData); }
	void HandleEvents(const FInstancedStructContainer& Events) { NativeCall<void, const FInstancedStructContainer&>(this, ASAAPI_CACHED_FUNCTION("UZoneGraphDisturbanceAnnotation.HandleEvents(FInstancedStructContainer&)"), Events); }
};
