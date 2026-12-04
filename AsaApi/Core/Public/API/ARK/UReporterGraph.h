#pragma once
#include "UEObjectForward.h"
#include "BulkForward.h"
#include "UReporterBase.h"

class UReporterGraph : public UReporterBase
{
public:
	UReporterGraph() = delete;
	~UReporterGraph() = delete;
	UReporterGraph(const UReporterGraph&) = delete;
	UReporterGraph& operator=(const UReporterGraph&) = delete;
	static UClass* StaticClass() { return AsaApi::ResolveClass("UReporterGraph"); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("UReporterGraph"); }
	FRect& GraphScreenSizeField() { return *GetNativePointerField<FRect*>(this, ASAAPI_CACHED_FIELD("UReporterGraph.GraphScreenSize")); }
	FRect& GraphMinMaxDataField() { return *GetNativePointerField<FRect*>(this, ASAAPI_CACHED_FIELD("UReporterGraph.GraphMinMaxData")); }
	FLinearColor& AxesColorField() { return *GetNativePointerField<FLinearColor*>(this, ASAAPI_CACHED_FIELD("UReporterGraph.AxesColor")); }
	int& NumXNotchesField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("UReporterGraph.NumXNotches")); }
	int& NumYNotchesField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("UReporterGraph.NumYNotches")); }
	float& LegendWidthField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UReporterGraph.LegendWidth")); }
	FColor& BackgroundColorField() { return *GetNativePointerField<FColor*>(this, ASAAPI_CACHED_FIELD("UReporterGraph.BackgroundColor")); }
	float& CursorLocationField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UReporterGraph.CursorLocation")); }
	BitFieldValue<bool, unsigned __int32> bOffsetDataSets() { return { this, ASAAPI_CACHED_BITFIELD("UReporterGraph.bOffsetDataSets")}; }
	BitFieldValue<bool, unsigned __int32> bUseTinyFont() { return { this, ASAAPI_CACHED_BITFIELD("UReporterGraph.bUseTinyFont")}; }
	BitFieldValue<bool, unsigned __int32> bDrawCursorOnGraph() { return { this, ASAAPI_CACHED_BITFIELD("UReporterGraph.bDrawCursorOnGraph")}; }
	BitFieldValue<bool, unsigned __int32> bDrawExtremes() { return { this, ASAAPI_CACHED_BITFIELD("UReporterGraph.bDrawExtremes")}; }
	void DrawLegend(UCanvas* Canvas) { NativeCall<void, UCanvas*>(this, ASAAPI_CACHED_FUNCTION("UReporterGraph.DrawLegend(UCanvas*)"), Canvas); }
	void DrawAxis(UCanvas* Canvas, UE::Math::TVector2<double>* Start, UE::Math::TVector2<double>* End, float NumNotches, bool bIsVerticalAxis) { if (!Start) throw std::invalid_argument("Null native value parameter"); if (!End) throw std::invalid_argument("Null native value parameter"); return NativeCall<void, UCanvas *, UE :: Math :: TVector2 < double >, UE :: Math :: TVector2 < double >, float, bool>(this, ASAAPI_CACHED_FUNCTION("UReporterGraph.DrawAxis(UCanvas*,UE::Math::TVector2<double>,UE::Math::TVector2<double>,float,bool)"), Canvas, *Start, *End, NumNotches, bIsVerticalAxis); }
	void DrawAxes(UCanvas* Canvas) { NativeCall<void, UCanvas*>(this, ASAAPI_CACHED_FUNCTION("UReporterGraph.DrawAxes(UCanvas*)"), Canvas); }
	UE::Math::TVector2<double>* ToScreenSpace(UE::Math::TVector2<double>* result, const UE::Math::TVector2<double>& InVector, UCanvas* Canvas) { return NativeCall<UE::Math::TVector2<double>*, UE::Math::TVector2<double>*, const UE::Math::TVector2<double>&, UCanvas*>(this, ASAAPI_CACHED_FUNCTION("UReporterGraph.ToScreenSpace(UE::Math::TVector2<double>&,UCanvas*)"), result, InVector, Canvas); }
	void DrawData(UCanvas* Canvas) { NativeCall<void, UCanvas*>(this, ASAAPI_CACHED_FUNCTION("UReporterGraph.DrawData(UCanvas*)"), Canvas); }
	void Draw(UCanvas* Canvas) { NativeCall<void, UCanvas*>(this, ASAAPI_CACHED_FUNCTION("UReporterGraph.Draw(UCanvas*)"), Canvas); }
	void DrawThresholds(UCanvas* Canvas) { NativeCall<void, UCanvas*>(this, ASAAPI_CACHED_FUNCTION("UReporterGraph.DrawThresholds(UCanvas*)"), Canvas); }
};
