#pragma once
#include "BulkForward.h"
#include "UNavModifierComponent.h"

struct USplineNavModifierComponent : public UNavModifierComponent
{
public:
	USplineNavModifierComponent() = delete;
	~USplineNavModifierComponent() = delete;
	USplineNavModifierComponent(const USplineNavModifierComponent&) = delete;
	USplineNavModifierComponent& operator=(const USplineNavModifierComponent&) = delete;
	static UClass* StaticClass() { return AsaApi::ResolveClass("USplineNavModifierComponent"); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("USplineNavModifierComponent"); }

	bool& bUpdateNavDataOnSplineChangeField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("USplineNavModifierComponent.bUpdateNavDataOnSplineChange")); }
	FComponentReference& AttachedSplineField() { return *GetNativePointerField<FComponentReference*>(this, ASAAPI_CACHED_FIELD("USplineNavModifierComponent.AttachedSpline")); }
	double& StrokeWidthField() { return *GetNativePointerField<double*>(this, ASAAPI_CACHED_FIELD("USplineNavModifierComponent.StrokeWidth")); }
	double& StrokeHeightField() { return *GetNativePointerField<double*>(this, ASAAPI_CACHED_FIELD("USplineNavModifierComponent.StrokeHeight")); }
	void GetNavigationData(FNavigationRelevantData& Data) { NativeCall<void, FNavigationRelevantData&>(this, ASAAPI_CACHED_FUNCTION("USplineNavModifierComponent.GetNavigationData(FNavigationRelevantData&)"), Data); }
	void CalculateBounds() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("USplineNavModifierComponent.CalculateBounds()")); }
};
