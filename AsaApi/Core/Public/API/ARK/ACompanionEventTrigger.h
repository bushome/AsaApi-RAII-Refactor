#pragma once
#include "BulkForward.h"
#include "APointOfInterestActor.h"

struct ACompanionEventTrigger : public APointOfInterestActor
{
public:
	ACompanionEventTrigger() = delete;
	~ACompanionEventTrigger() = delete;
	ACompanionEventTrigger(const ACompanionEventTrigger&) = delete;
	ACompanionEventTrigger& operator=(const ACompanionEventTrigger&) = delete;
	static UClass* StaticClass() { return AsaApi::ResolveClass("ACompanionEventTrigger"); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("ACompanionEventTrigger"); }

	UBoxComponent*& BoxTriggerCompField() { return *GetNativePointerField<UBoxComponent**>(this, ASAAPI_CACHED_FIELD("ACompanionEventTrigger.BoxTriggerComp")); }
	UTextRenderComponent*& EventTitleTextCompField() { return *GetNativePointerField<UTextRenderComponent**>(this, ASAAPI_CACHED_FIELD("ACompanionEventTrigger.EventTitleTextComp")); }
	FCompanionEventData& MyEventDataField() { return *GetNativePointerField<FCompanionEventData*>(this, ASAAPI_CACHED_FIELD("ACompanionEventTrigger.MyEventData")); }
	void OnEndOverlap(AActor* OverlappedActor, AActor* Actor) { NativeCall<void, AActor*, AActor*>(this, ASAAPI_CACHED_FUNCTION("ACompanionEventTrigger.OnEndOverlap(AActor*,AActor*)"), OverlappedActor, Actor); }
	void OnBeginOverlap(AActor* OverlappedActor, AActor* Actor) { NativeCall<void, AActor*, AActor*>(this, ASAAPI_CACHED_FUNCTION("ACompanionEventTrigger.OnBeginOverlap(AActor*,AActor*)"), OverlappedActor, Actor); }
	void BeginPlay() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("ACompanionEventTrigger.BeginPlay()")); }
	void Tick(float DeltaSeconds) { NativeCall<void, float>(this, ASAAPI_CACHED_FUNCTION("ACompanionEventTrigger.Tick(float)"), DeltaSeconds); }
	UE::Math::TVector<double>* GetHUDWorldDrawLocation(UE::Math::TVector<double>* result, const FName& HUDTag) { return NativeCall<UE::Math::TVector<double>*, UE::Math::TVector<double>*, const FName&>(this, ASAAPI_CACHED_FUNCTION("ACompanionEventTrigger.GetHUDWorldDrawLocation(FName&)"), result, HUDTag); }
};
