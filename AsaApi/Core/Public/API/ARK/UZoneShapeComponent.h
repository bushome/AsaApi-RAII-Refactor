#pragma once
#include "BulkForward.h"
#include "UPrimitiveComponent.h"

struct UZoneShapeComponent : public UPrimitiveComponent
{
public:
	UZoneShapeComponent() = delete;
	~UZoneShapeComponent() = delete;
	UZoneShapeComponent(const UZoneShapeComponent&) = delete;
	UZoneShapeComponent& operator=(const UZoneShapeComponent&) = delete;
	static UClass* StaticClass() { return AsaApi::ResolveClass("UZoneShapeComponent"); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("UZoneShapeComponent"); }

	FZoneLaneProfileRef& LaneProfileField() { return *GetNativePointerField<FZoneLaneProfileRef*>(this, ASAAPI_CACHED_FIELD("UZoneShapeComponent.LaneProfile")); }
	bool& bReverseLaneProfileField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UZoneShapeComponent.bReverseLaneProfile")); }
	FZoneGraphTagMask& TagsField() { return *GetNativePointerField<FZoneGraphTagMask*>(this, ASAAPI_CACHED_FIELD("UZoneShapeComponent.Tags")); }
	void UpdateMatingConnectedShapes() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UZoneShapeComponent.UpdateMatingConnectedShapes()")); }
	void GetSplineLaneProfile(FZoneLaneProfile& OutLaneProfile) { NativeCall<void, FZoneLaneProfile&>(this, ASAAPI_CACHED_FUNCTION("UZoneShapeComponent.GetSplineLaneProfile(FZoneLaneProfile&)"), OutLaneProfile); }
	void UpdatePointRotationAndTangent(int PointIndex) { NativeCall<void, int>(this, ASAAPI_CACHED_FUNCTION("UZoneShapeComponent.UpdatePointRotationAndTangent(int)"), PointIndex); }
	void OnRegister() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UZoneShapeComponent.OnRegister()")); }
	void UpdateShape() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UZoneShapeComponent.UpdateShape()")); }
	void Serialize(FArchive& Ar) { NativeCall<void, FArchive&>(this, ASAAPI_CACHED_FUNCTION("UZoneShapeComponent.Serialize(FArchive&)"), Ar); }
	void PostLoad() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UZoneShapeComponent.PostLoad()")); }
	bool IsEditorOnly() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UZoneShapeComponent.IsEditorOnly()")); }
	void OnUnregister() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UZoneShapeComponent.OnUnregister()")); }
	void UpdateShapeConnectors() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UZoneShapeComponent.UpdateShapeConnectors()")); }
	void CompactPerPointLaneProfiles() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UZoneShapeComponent.CompactPerPointLaneProfiles()")); }
};
