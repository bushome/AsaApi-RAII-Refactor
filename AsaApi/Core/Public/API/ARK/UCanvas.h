#pragma once
#include "UEObjectForward.h"
#include "BulkForward.h"
#include "UObject.h"

struct UCanvas : public UObject
{
public:
	UCanvas() = delete;
	~UCanvas() = delete;
	UCanvas(const UCanvas&) = delete;
	UCanvas& operator=(const UCanvas&) = delete;
	static UClass* StaticClass() { return AsaApi::ResolveClass("UCanvas"); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("UCanvas"); }
	float& OrgXField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UCanvas.OrgX")); }
	float& OrgYField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UCanvas.OrgY")); }
	float& ClipXField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UCanvas.ClipX")); }
	float& ClipYField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UCanvas.ClipY")); }
	FColor& DrawColorField() { return *GetNativePointerField<FColor*>(this, ASAAPI_CACHED_FIELD("UCanvas.DrawColor")); }
	int& SizeXField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("UCanvas.SizeX")); }
	int& SizeYField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("UCanvas.SizeY")); }
	int& UnsafeSizeXField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("UCanvas.UnsafeSizeX")); }
	int& UnsafeSizeYField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("UCanvas.UnsafeSizeY")); }
	int& SafeZonePadXField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("UCanvas.SafeZonePadX")); }
	int& SafeZonePadYField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("UCanvas.SafeZonePadY")); }
	int& SafeZonePadEXField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("UCanvas.SafeZonePadEX")); }
	int& SafeZonePadEYField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("UCanvas.SafeZonePadEY")); }
	int& CachedDisplayWidthField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("UCanvas.CachedDisplayWidth")); }
	int& CachedDisplayHeightField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("UCanvas.CachedDisplayHeight")); }
	FDisplayDebugManager& DisplayDebugManagerField() { return *GetNativePointerField<FDisplayDebugManager*>(this, ASAAPI_CACHED_FIELD("UCanvas.DisplayDebugManager")); }
	FCanvas*& CanvasField() { return *GetNativePointerField<FCanvas**>(this, ASAAPI_CACHED_FIELD("UCanvas.Canvas")); }
	FSceneView*& SceneViewField() { return *GetNativePointerField<FSceneView**>(this, ASAAPI_CACHED_FIELD("UCanvas.SceneView")); }
	BitFieldValue<bool, unsigned __int32> bCenterX() { return { this, ASAAPI_CACHED_BITFIELD("UCanvas.bCenterX")}; }
	BitFieldValue<bool, unsigned __int32> bCenterY() { return { this, ASAAPI_CACHED_BITFIELD("UCanvas.bCenterY")}; }
	BitFieldValue<bool, unsigned __int32> bNoSmooth() { return { this, ASAAPI_CACHED_BITFIELD("UCanvas.bNoSmooth")}; }
	void Reset(bool bKeepOrigin) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("UCanvas.Reset(bool)"), bKeepOrigin); }
	int HowManyRows(float theX, float theY, UFont* theFont, float theScale, const wchar_t* theText, float canvasSize) { return NativeCall<int, float, float, UFont*, float, const wchar_t*, float>(this, ASAAPI_CACHED_FUNCTION("UCanvas.HowManyRows(float,float,UFont*,float,wchar_t*,float)"), theX, theY, theFont, theScale, theText, canvasSize); }
	void SetDrawColor(unsigned char R, unsigned char G, unsigned char B, unsigned char A) { NativeCall<void, unsigned char, unsigned char, unsigned char, unsigned char>(this, ASAAPI_CACHED_FUNCTION("UCanvas.SetDrawColor(unsignedchar,unsignedchar,unsignedchar,unsignedchar)"), R, G, B, A); }
	void ApplySafeZoneTransform() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UCanvas.ApplySafeZoneTransform()")); }
	void UpdateSafeZoneData() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UCanvas.UpdateSafeZoneData()")); }
	float BPDrawTextCentered(UFont* InFont, const FString& InText, float X, float Y, float XScale, float YScale, bool bDoCenterX, bool bDoCenterY) { return NativeCall<float, UFont*, const FString&, float, float, float, float, bool, bool>(this, ASAAPI_CACHED_FUNCTION("UCanvas.BPDrawTextCentered(UFont*,FString&,float,float,float,float,bool,bool)"), InFont, InText, X, Y, XScale, YScale, bDoCenterX, bDoCenterY); }
	void K2_DrawMaterial(UMaterialInterface* RenderMaterial, UE::Math::TVector2<double>* ScreenPosition, UE::Math::TVector2<double>* ScreenSize, UE::Math::TVector2<double>* CoordinatePosition, UE::Math::TVector2<double>* CoordinateSize, float Rotation, UE::Math::TVector2<double>* PivotPoint, bool bApplyGammaCorrection) { if (!ScreenPosition) throw std::invalid_argument("Null native value parameter"); if (!ScreenSize) throw std::invalid_argument("Null native value parameter"); if (!CoordinatePosition) throw std::invalid_argument("Null native value parameter"); if (!CoordinateSize) throw std::invalid_argument("Null native value parameter"); if (!PivotPoint) throw std::invalid_argument("Null native value parameter"); return NativeCall<void, UMaterialInterface *, UE :: Math :: TVector2 < double >, UE :: Math :: TVector2 < double >, UE :: Math :: TVector2 < double >, UE :: Math :: TVector2 < double >, float, UE :: Math :: TVector2 < double >, bool>(this, ASAAPI_CACHED_FUNCTION("UCanvas.K2_DrawMaterial(UMaterialInterface*,UE::Math::TVector2<double>,UE::Math::TVector2<double>,UE::Math::TVector2<double>,UE::Math::TVector2<double>,float,UE::Math::TVector2<double>,bool)"), RenderMaterial, *ScreenPosition, *ScreenSize, *CoordinatePosition, *CoordinateSize, Rotation, *PivotPoint, bApplyGammaCorrection); }
	void SetView(FSceneView* InView) { NativeCall<void, FSceneView*>(this, ASAAPI_CACHED_FUNCTION("UCanvas.SetView(FSceneView*)"), InView); }
	void Init(int InSizeX, int InSizeY, FSceneView* InSceneView, FCanvas* InCanvas) { NativeCall<void, int, int, FSceneView*, FCanvas*>(this, ASAAPI_CACHED_FUNCTION("UCanvas.Init(int,int,FSceneView*,FCanvas*)"), InSizeX, InSizeY, InSceneView, InCanvas); }
	void DrawItem(FCanvasItem& Item) { NativeCall<void, FCanvasItem&>(this, ASAAPI_CACHED_FUNCTION("UCanvas.DrawItem(FCanvasItem&)"), Item); }
	void DrawItem(FCanvasItem& Item, const UE::Math::TVector2<double>& InPosition) { NativeCall<void, FCanvasItem&, const UE::Math::TVector2<double>&>(this, ASAAPI_CACHED_FUNCTION("UCanvas.DrawItem(FCanvasItem&,UE::Math::TVector2<double>&)"), Item, InPosition); }
	void PopSafeZoneTransform() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UCanvas.PopSafeZoneTransform()")); }
	void DrawItem(FCanvasItem& Item, float X, float Y) { NativeCall<void, FCanvasItem&, float, float>(this, ASAAPI_CACHED_FUNCTION("UCanvas.DrawItem(FCanvasItem&,float,float)"), Item, X, Y); }
	float DrawTextWrapped(UFont* InFont, const FString& InText, float X, float Y, float XWidth, float YWidth, float XScale, float YScale, bool bDoCenterX, bool bDoCenterY, const UE::Math::TVector2<double>& SpacingAdjust, const FFontRenderInfo& RenderInfo, int* OutXL) { return NativeCall<float, UFont*, const FString&, float, float, float, float, float, float, bool, bool, const UE::Math::TVector2<double>&, const FFontRenderInfo&, int*>(this, ASAAPI_CACHED_FUNCTION("UCanvas.DrawTextWrapped(UFont*,FString&,float,float,float,float,float,float,bool,bool,UE::Math::TVector2<double>&,FFontRenderInfo&,int*)"), InFont, InText, X, Y, XWidth, YWidth, XScale, YScale, bDoCenterX, bDoCenterY, SpacingAdjust, RenderInfo, OutXL); }
	void SetDrawColor(const FColor& C) { NativeCall<void, const FColor&>(this, ASAAPI_CACHED_FUNCTION("UCanvas.SetDrawColor(FColor&)"), C); }
	static void UpdateAllCanvasSafeZoneData() { NativeCall<void>(nullptr, ASAAPI_CACHED_FUNCTION("UCanvas.UpdateAllCanvasSafeZoneData()")); }
	void Deproject(UE::Math::TVector2<double>* ScreenPos, UE::Math::TVector<double>& WorldOrigin, UE::Math::TVector<double>& WorldDirection) { if (!ScreenPos) throw std::invalid_argument("Null native value parameter"); return NativeCall<void, UE :: Math :: TVector2 < double >, UE :: Math :: TVector < double > &, UE :: Math :: TVector < double > &>(this, ASAAPI_CACHED_FUNCTION("UCanvas.Deproject(UE::Math::TVector2<double>,UE::Math::TVector<double>&,UE::Math::TVector<double>&)"), *ScreenPos, WorldOrigin, WorldDirection); }
	void DrawDebugGraph(const FString& Title, float ValueX, float ValueY, float UL_X, float UL_Y, float W, float H, UE::Math::TVector2<double>* RangeX, UE::Math::TVector2<double>* RangeY) { if (!RangeX) throw std::invalid_argument("Null native value parameter"); if (!RangeY) throw std::invalid_argument("Null native value parameter"); return NativeCall<void, const FString &, float, float, float, float, float, float, UE :: Math :: TVector2 < double >, UE :: Math :: TVector2 < double >>(this, ASAAPI_CACHED_FUNCTION("UCanvas.DrawDebugGraph(FString&,float,float,float,float,float,float,UE::Math::TVector2<double>,UE::Math::TVector2<double>)"), Title, ValueX, ValueY, UL_X, UL_Y, W, H, *RangeX, *RangeY); }
	int WrappedPrintReal(bool Draw, float X, float Y, float XWidth, float YWidth, int& out_XL, int& out_YL, UFont* Font, float ScaleX, float ScaleY, bool bCenterTextX, bool bCenterTextY, const wchar_t* Text, const FFontRenderInfo& RenderInfo, UE::Math::TVector2<double>& SpacingAdjust) { return NativeCall<int, bool, float, float, float, float, int&, int&, UFont*, float, float, bool, bool, const wchar_t*, const FFontRenderInfo&, UE::Math::TVector2<double>&>(this, ASAAPI_CACHED_FUNCTION("UCanvas.WrappedPrintReal(bool,float,float,float,float,int&,int&,UFont*,float,float,bool,bool,wchar_t*,FFontRenderInfo&,UE::Math::TVector2<double>&)"), Draw, X, Y, XWidth, YWidth, out_XL, out_YL, Font, ScaleX, ScaleY, bCenterTextX, bCenterTextY, Text, RenderInfo, SpacingAdjust); }
	void Update() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UCanvas.Update()")); }
	void BeginDestroy() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UCanvas.BeginDestroy()")); }
};
