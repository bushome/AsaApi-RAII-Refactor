#pragma once
#include "BulkForward.h"
#include "AActor.h"

struct AHUD : public AActor
{
public:
	AHUD() = delete;
	~AHUD() = delete;
	AHUD(const AHUD&) = delete;
	AHUD& operator=(const AHUD&) = delete;
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("AHUD"); }

	int& CurrentTargetIndexField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("AHUD.CurrentTargetIndex")); }
	double& LastHUDRenderTimeField() { return *GetNativePointerField<double*>(this, ASAAPI_CACHED_FIELD("AHUD.LastHUDRenderTime")); }
	float& RenderDeltaField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("AHUD.RenderDelta")); }
	TArray<FName, TSizedDefaultAllocator<32> >& DebugDisplayField() { return *GetNativePointerField<TArray<FName, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("AHUD.DebugDisplay")); }
	TArray<FName, TSizedDefaultAllocator<32> >& ToggledDebugCategoriesField() { return *GetNativePointerField<TArray<FName, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("AHUD.ToggledDebugCategories")); }
	TArray<FHUDHitBox*, TSizedDefaultAllocator<32> >& HitBoxHitsField() { return *GetNativePointerField<TArray<FHUDHitBox*, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("AHUD.HitBoxHits")); }
	BitFieldValue<bool, unsigned char> bLostFocusPaused() { return { this, ASAAPI_CACHED_BITFIELD("AHUD.bLostFocusPaused")}; }
	BitFieldValue<bool, unsigned char> bShowHUD() { return { this, ASAAPI_CACHED_BITFIELD("AHUD.bShowHUD")}; }
	BitFieldValue<bool, unsigned char> bShowDebugInfo() { return { this, ASAAPI_CACHED_BITFIELD("AHUD.bShowDebugInfo")}; }
	BitFieldValue<bool, unsigned char> bShowHitBoxDebugInfo() { return { this, ASAAPI_CACHED_BITFIELD("AHUD.bShowHitBoxDebugInfo")}; }
	BitFieldValue<bool, unsigned char> bShowOverlays() { return { this, ASAAPI_CACHED_BITFIELD("AHUD.bShowOverlays")}; }
	BitFieldValue<bool, unsigned char> bEnableDebugTextShadow() { return { this, ASAAPI_CACHED_BITFIELD("AHUD.bEnableDebugTextShadow")}; }
	BitFieldValue<bool, unsigned char> bShowDebugForReticleTarget() { return { this, ASAAPI_CACHED_BITFIELD("AHUD.bShowDebugForReticleTarget")}; }
	static void AddActorToDebugList(AActor* InActor, TArray<AActor*, TSizedDefaultAllocator<32> >& InOutList, UWorld* InWorld) { NativeCall<void, AActor*, TArray<AActor*, TSizedDefaultAllocator<32> >&, UWorld*>(nullptr, ASAAPI_CACHED_FUNCTION("AHUD.AddActorToDebugList(AActor*,TArray<AActor*,TSizedDefaultAllocator<32>>&,UWorld*)"), InActor, InOutList, InWorld); }
	APlayerController* GetOwningPlayerController() { return NativeCall<APlayerController*>(this, ASAAPI_CACHED_FUNCTION("AHUD.GetOwningPlayerController()")); }
	bool ShouldDisplayDebug(const FName& DebugType) { return NativeCall<bool, const FName&>(this, ASAAPI_CACHED_FUNCTION("AHUD.ShouldDisplayDebug(FName&)"), DebugType); }
	AActor* GetCurrentDebugTargetActor() { return NativeCall<AActor*>(this, ASAAPI_CACHED_FUNCTION("AHUD.GetCurrentDebugTargetActor()")); }
	void GetTextSize(const FString& Text, float& OutWidth, float& OutHeight, UFont* Font, float Scale) { NativeCall<void, const FString&, float&, float&, UFont*, float>(this, ASAAPI_CACHED_FUNCTION("AHUD.GetTextSize(FString&,float&,float&,UFont*,float)"), Text, OutWidth, OutHeight, Font, Scale); }
	APawn* GetOwningPawn() { return NativeCall<APawn*>(this, ASAAPI_CACHED_FUNCTION("AHUD.GetOwningPawn()")); }
	void RemoveDebugText_Implementation(AActor* SrcActor, bool bLeaveDurationText) { NativeCall<void, AActor*, bool>(this, ASAAPI_CACHED_FUNCTION("AHUD.RemoveDebugText_Implementation(AActor*,bool)"), SrcActor, bLeaveDurationText); }
	void DrawDebugTextList() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AHUD.DrawDebugTextList()")); }
	void ShowHUD() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AHUD.ShowHUD()")); }
	void HandleBugScreenShot() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AHUD.HandleBugScreenShot()")); }
	const FHUDHitBox* GetHitBoxAtCoordinates(UE::Math::TVector2<double>* InHitLocation, bool bIsConsumingInput) { if (!InHitLocation) throw std::invalid_argument("Null native value parameter"); return NativeCall<const FHUDHitBox *, UE :: Math :: TVector2 < double >, bool>(this, ASAAPI_CACHED_FUNCTION("AHUD.GetHitBoxAtCoordinates(UE::Math::TVector2<double>,bool)"), *InHitLocation, bIsConsumingInput); }
	void ShowDebugInfo(float& YL, float& YPos) { NativeCall<void, float&, float&>(this, ASAAPI_CACHED_FUNCTION("AHUD.ShowDebugInfo(float&,float&)"), YL, YPos); }
	void ShowDebugToggleSubCategory(FName Category) { NativeCall<void, FName>(this, ASAAPI_CACHED_FUNCTION("AHUD.ShowDebugToggleSubCategory(FName)"), Category); }
	void NotifyHitBoxBeginCursorOver(FName BoxName) { NativeCall<void, FName>(this, ASAAPI_CACHED_FUNCTION("AHUD.NotifyHitBoxBeginCursorOver(FName)"), BoxName); }
	void SetCanvas(UCanvas* InCanvas, UCanvas* InDebugCanvas) { NativeCall<void, UCanvas*, UCanvas*>(this, ASAAPI_CACHED_FUNCTION("AHUD.SetCanvas(UCanvas*,UCanvas*)"), InCanvas, InDebugCanvas); }
	void AddPostRenderedActor(AActor* A) { NativeCall<void, AActor*>(this, ASAAPI_CACHED_FUNCTION("AHUD.AddPostRenderedActor(AActor*)"), A); }
	void NotifyHitBoxClick(FName BoxName) { NativeCall<void, FName>(this, ASAAPI_CACHED_FUNCTION("AHUD.NotifyHitBoxClick(FName)"), BoxName); }
	void OnLostFocusPause(bool bEnable) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("AHUD.OnLostFocusPause(bool)"), bEnable); }
	void ShowDebug(FName DebugType) { NativeCall<void, FName>(this, ASAAPI_CACHED_FUNCTION("AHUD.ShowDebug(FName)"), DebugType); }
	bool UpdateAndDispatchHitBoxClickEvents(UE::Math::TVector2<double>* ClickLocation, EInputEvent InEventType) { if (!ClickLocation) throw std::invalid_argument("Null native value parameter"); return NativeCall<bool, UE :: Math :: TVector2 < double >, EInputEvent>(this, ASAAPI_CACHED_FUNCTION("AHUD.UpdateAndDispatchHitBoxClickEvents(UE::Math::TVector2<double>,EInputEvent)"), *ClickLocation, InEventType); }
	void RemovePostRenderedActor(AActor* A) { NativeCall<void, AActor*>(this, ASAAPI_CACHED_FUNCTION("AHUD.RemovePostRenderedActor(AActor*)"), A); }
	void PostRender() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AHUD.PostRender()")); }
	void PreviousDebugTarget() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AHUD.PreviousDebugTarget()")); }
	void PostInitializeComponents() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AHUD.PostInitializeComponents()")); }
	void NotifyBindPostProcessEffects() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AHUD.NotifyBindPostProcessEffects()")); }
	void NotifyHitBoxRelease(FName BoxName) { NativeCall<void, FName>(this, ASAAPI_CACHED_FUNCTION("AHUD.NotifyHitBoxRelease(FName)"), BoxName); }
	void DrawHUD() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AHUD.DrawHUD()")); }
	UE::Math::TVector2<double>* GetCoordinateOffset(UE::Math::TVector2<double>* result) { return NativeCall<UE::Math::TVector2<double>*, UE::Math::TVector2<double>*>(this, ASAAPI_CACHED_FUNCTION("AHUD.GetCoordinateOffset()"), result); }
	UFont* GetFontFromSizeIndex(int FontSizeIndex) { return NativeCall<UFont*, int>(this, ASAAPI_CACHED_FUNCTION("AHUD.GetFontFromSizeIndex(int)"), FontSizeIndex); }
	void NextDebugTarget() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AHUD.NextDebugTarget()")); }
	void NotifyHitBoxEndCursorOver(FName BoxName) { NativeCall<void, FName>(this, ASAAPI_CACHED_FUNCTION("AHUD.NotifyHitBoxEndCursorOver(FName)"), BoxName); }
	void GetDebugActorList(TArray<AActor*, TSizedDefaultAllocator<32> >& InOutList) { NativeCall<void, TArray<AActor*, TSizedDefaultAllocator<32> >&>(this, ASAAPI_CACHED_FUNCTION("AHUD.GetDebugActorList(TArray<AActor*,TSizedDefaultAllocator<32>>&)"), InOutList); }
	void DrawActorOverlays(UE::Math::TVector<double>* Viewpoint, UE::Math::TRotator<double>* ViewRotation) { if (!Viewpoint) throw std::invalid_argument("Null native value parameter"); if (!ViewRotation) throw std::invalid_argument("Null native value parameter"); return NativeCall<void, UE :: Math :: TVector < double >, UE :: Math :: TRotator < double >>(this, ASAAPI_CACHED_FUNCTION("AHUD.DrawActorOverlays(UE::Math::TVector<double>,UE::Math::TRotator<double>)"), *Viewpoint, *ViewRotation); }
	void AddHitBox(UE::Math::TVector2<double>* Position, UE::Math::TVector2<double>* Size, FName Name, bool bConsumesInput, int Priority) { if (!Position) throw std::invalid_argument("Null native value parameter"); if (!Size) throw std::invalid_argument("Null native value parameter"); return NativeCall<void, UE :: Math :: TVector2 < double >, UE :: Math :: TVector2 < double >, FName, bool, int>(this, ASAAPI_CACHED_FUNCTION("AHUD.AddHitBox(UE::Math::TVector2<double>,UE::Math::TVector2<double>,FName,bool,int)"), *Position, *Size, Name, bConsumesInput, Priority); }
	void DrawSafeZoneOverlay() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AHUD.DrawSafeZoneOverlay()")); }
	bool IsCanvasValid_WarnIfNot() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("AHUD.IsCanvasValid_WarnIfNot()")); }
	static UClass* StaticClass() { return AsaApi::ResolveClass("AHUD"); }
};
