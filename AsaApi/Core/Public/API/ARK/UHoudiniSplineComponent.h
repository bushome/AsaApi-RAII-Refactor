#pragma once
#include "BulkForward.h"
#include "USceneComponent.h"

struct UHoudiniSplineComponent : public USceneComponent
{
public:
	UHoudiniSplineComponent() = delete;
	~UHoudiniSplineComponent() = delete;
	UHoudiniSplineComponent(const UHoudiniSplineComponent&) = delete;
	UHoudiniSplineComponent& operator=(const UHoudiniSplineComponent&) = delete;
	static UClass* StaticClass() { return AsaApi::ResolveClass("UHoudiniSplineComponent"); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("UHoudiniSplineComponent"); }

	TArray<UE::Math::TVector<double>, TSizedDefaultAllocator<32> >& DisplayPointsField() { return *GetNativePointerField<TArray<UE::Math::TVector<double>, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("UHoudiniSplineComponent.DisplayPoints")); }
	TArray<int, TSizedDefaultAllocator<32> >& DisplayPointIndexDividerField() { return *GetNativePointerField<TArray<int, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("UHoudiniSplineComponent.DisplayPointIndexDivider")); }
	FString& HoudiniSplineNameField() { return *GetNativePointerField<FString*>(this, ASAAPI_CACHED_FIELD("UHoudiniSplineComponent.HoudiniSplineName")); }
	bool& bClosedField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UHoudiniSplineComponent.bClosed")); }
	bool& bReversedField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UHoudiniSplineComponent.bReversed")); }
	int& CurveOrderField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("UHoudiniSplineComponent.CurveOrder")); }
	bool& bIsHoudiniSplineVisibleField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UHoudiniSplineComponent.bIsHoudiniSplineVisible")); }
	bool& bIsOutputCurveField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UHoudiniSplineComponent.bIsOutputCurve")); }
	bool& bCookOnCurveChangedField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UHoudiniSplineComponent.bCookOnCurveChanged")); }
	bool& bIsLegacyInputCurveField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UHoudiniSplineComponent.bIsLegacyInputCurve")); }
	FHoudiniGeoPartObject& HoudiniGeoPartObjectField() { return *GetNativePointerField<FHoudiniGeoPartObject*>(this, ASAAPI_CACHED_FIELD("UHoudiniSplineComponent.HoudiniGeoPartObject")); }
	bool& bHasChangedField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UHoudiniSplineComponent.bHasChanged")); }
	bool& bNeedsToTriggerUpdateField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UHoudiniSplineComponent.bNeedsToTriggerUpdate")); }
	bool& bIsInputCurveField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UHoudiniSplineComponent.bIsInputCurve")); }
	bool& bIsEditableOutputCurveField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UHoudiniSplineComponent.bIsEditableOutputCurve")); }
	int& NodeIdField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("UHoudiniSplineComponent.NodeId")); }
	FString& PartNameField() { return *GetNativePointerField<FString*>(this, ASAAPI_CACHED_FIELD("UHoudiniSplineComponent.PartName")); }
	void OnUnregister() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UHoudiniSplineComponent.OnUnregister()")); }
	void CopyPropertiesFrom(UObject* FromObject) { NativeCall<void, UObject*>(this, ASAAPI_CACHED_FUNCTION("UHoudiniSplineComponent.CopyPropertiesFrom(UObject*)"), FromObject); }
	void MarkChanged(const bool& Changed) { NativeCall<void, const bool&>(this, ASAAPI_CACHED_FUNCTION("UHoudiniSplineComponent.MarkChanged(bool&)"), Changed); }
	void Serialize(FArchive& Ar) { NativeCall<void, FArchive&>(this, ASAAPI_CACHED_FUNCTION("UHoudiniSplineComponent.Serialize(FArchive&)"), Ar); }
	UObject* _getUObject() { return NativeCall<UObject*>(this, ASAAPI_CACHED_FUNCTION("UHoudiniSplineComponent._getUObject()")); }
	bool HasChanged() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UHoudiniSplineComponent.HasChanged()")); }
	void OnComponentCreated() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UHoudiniSplineComponent.OnComponentCreated()")); }
	bool NeedsToTriggerUpdate() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UHoudiniSplineComponent.NeedsToTriggerUpdate()")); }
	void PostLoad() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UHoudiniSplineComponent.PostLoad()")); }
	void SetNeedsToTriggerUpdate(const bool& NeedsToTriggerUpdate) { NativeCall<void, const bool&>(this, ASAAPI_CACHED_FUNCTION("UHoudiniSplineComponent.SetNeedsToTriggerUpdate(bool&)"), NeedsToTriggerUpdate); }
	void OnComponentDestroyed(bool bDestroyingHierarchy) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("UHoudiniSplineComponent.OnComponentDestroyed(bool)"), bDestroyingHierarchy); }
};
