#pragma once
#include "BulkForward.h"
#include "ASplineActor.h"

struct AMissionSpline : public ASplineActor
{
public:
	AMissionSpline() = delete;
	~AMissionSpline() = delete;
	AMissionSpline(const AMissionSpline&) = delete;
	AMissionSpline& operator=(const AMissionSpline&) = delete;
	static UClass* StaticClass() { return AsaApi::ResolveClass("AMissionSpline"); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("AMissionSpline"); }

	bool& bValidateSplineField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("AMissionSpline.bValidateSpline")); }
	float& SplineValidationMinTotalLengthField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("AMissionSpline.SplineValidationMinTotalLength")); }
	int& SplineValidationNumTracesPerSplineSegmentField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("AMissionSpline.SplineValidationNumTracesPerSplineSegment")); }
	float& SplineValidationDebugDrawDurationField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("AMissionSpline.SplineValidationDebugDrawDuration")); }
	FName& TriggerKeyField() { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("AMissionSpline.TriggerKey")); }
	int& TriggerOrderField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("AMissionSpline.TriggerOrder")); }
	int& CustomDataIntField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("AMissionSpline.CustomDataInt")); }
	float& CustomDataFloatField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("AMissionSpline.CustomDataFloat")); }
	TArray<float, TSizedDefaultAllocator<32> >& CustomDataFloatArrayField() { return *GetNativePointerField<TArray<float, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("AMissionSpline.CustomDataFloatArray")); }
	UE::Math::TVector<double>& CustomDataVectorField() { return *GetNativePointerField<UE::Math::TVector<double>*>(this, ASAAPI_CACHED_FIELD("AMissionSpline.CustomDataVector")); }
	FString& CustomDataStringField() { return *GetNativePointerField<FString*>(this, ASAAPI_CACHED_FIELD("AMissionSpline.CustomDataString")); }
	void PostInitializeComponents() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AMissionSpline.PostInitializeComponents()")); }
	bool FindLocationAndDirectionClosestToWorldLocation(const UE::Math::TVector<double>& WorldLocation, UE::Math::TVector<double>& OutLocation, UE::Math::TVector<double>& OutDirection, float& OutSplineKey) { return NativeCall<bool, const UE::Math::TVector<double>&, UE::Math::TVector<double>&, UE::Math::TVector<double>&, float&>(this, ASAAPI_CACHED_FUNCTION("AMissionSpline.FindLocationAndDirectionClosestToWorldLocation(UE::Math::TVector<double>&,UE::Math::TVector<double>&,UE::Math::TVector<double>&,float&)"), WorldLocation, OutLocation, OutDirection, OutSplineKey); }
	void EndPlay(EEndPlayReason::Type EndPlayReason) { NativeCall<void, EEndPlayReason::Type>(this, ASAAPI_CACHED_FUNCTION("AMissionSpline.EndPlay(EEndPlayReason::Type)"), EndPlayReason); }
	void Destroyed() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AMissionSpline.Destroyed()")); }
	void SpawnerUpdate(float DeltaTime) { NativeCall<void, float>(this, ASAAPI_CACHED_FUNCTION("AMissionSpline.SpawnerUpdate(float)"), DeltaTime); }
};
