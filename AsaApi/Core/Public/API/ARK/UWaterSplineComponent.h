#pragma once
#include "BulkForward.h"
#include "USplineComponent.h"

struct UWaterSplineComponent : public USplineComponent
{
public:
	UWaterSplineComponent() = delete;
	~UWaterSplineComponent() = delete;
	UWaterSplineComponent(const UWaterSplineComponent&) = delete;
	UWaterSplineComponent& operator=(const UWaterSplineComponent&) = delete;
	static UClass* StaticClass() { return AsaApi::ResolveClass("UWaterSplineComponent"); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("UWaterSplineComponent"); }

	FWaterSplineCurveDefaults& WaterSplineDefaultsField() { return *GetNativePointerField<FWaterSplineCurveDefaults*>(this, ASAAPI_CACHED_FIELD("UWaterSplineComponent.WaterSplineDefaults")); }
	FWaterSplineCurveDefaults& PreviousWaterSplineDefaultsField() { return *GetNativePointerField<FWaterSplineCurveDefaults*>(this, ASAAPI_CACHED_FIELD("UWaterSplineComponent.PreviousWaterSplineDefaults")); }
	void PostLoad() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UWaterSplineComponent.PostLoad()")); }
	bool AllowsSplinePointScaleEditing() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UWaterSplineComponent.AllowsSplinePointScaleEditing()")); }
	TArray<ESplinePointType::Type, TSizedDefaultAllocator<32> >* GetEnabledSplinePointTypes(TArray<ESplinePointType::Type, TSizedDefaultAllocator<32> >* result) { return NativeCall<TArray<ESplinePointType::Type, TSizedDefaultAllocator<32> >*, TArray<ESplinePointType::Type, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FUNCTION("UWaterSplineComponent.GetEnabledSplinePointTypes()"), result); }
	static void __DefaultConstructor(const FObjectInitializer& X) { NativeCall<void, const FObjectInitializer&>(nullptr, ASAAPI_CACHED_FUNCTION("UWaterSplineComponent.__DefaultConstructor(FObjectInitializer&)"), X); }
	void PostDuplicate(bool bDuplicateForPie) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("UWaterSplineComponent.PostDuplicate(bool)"), bDuplicateForPie); }
	void Serialize(FArchive& Ar) { NativeCall<void, FArchive&>(this, ASAAPI_CACHED_FUNCTION("UWaterSplineComponent.Serialize(FArchive&)"), Ar); }
};
