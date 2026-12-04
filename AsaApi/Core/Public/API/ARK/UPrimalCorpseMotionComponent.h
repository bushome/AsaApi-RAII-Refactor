#pragma once
#include "BulkForward.h"
#include "GameplayForward.h"
#include "UActorComponent.h"

struct UPrimalCorpseMotionComponent : UActorComponent
{
public:
	UPrimalCorpseMotionComponent() = delete;
	~UPrimalCorpseMotionComponent() = delete;
	UPrimalCorpseMotionComponent(const UPrimalCorpseMotionComponent&) = delete;
	UPrimalCorpseMotionComponent& operator=(const UPrimalCorpseMotionComponent&) = delete;
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("UPrimalCorpseMotionComponent"); }

	bool& bProcessingStatesField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UPrimalCorpseMotionComponent.bProcessingStates")); }
	bool& bShutdownRequestedField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UPrimalCorpseMotionComponent.bShutdownRequested")); }

	void OnUnregister() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UPrimalCorpseMotionComponent.OnUnregister()")); }
	bool BeginCorpseMotion(APrimalCharacter* Character, APrimalCharacter* LocalDragger, bool bUseDragPose) { return NativeCall<bool, APrimalCharacter*, APrimalCharacter*, bool>(this, ASAAPI_CACHED_FUNCTION("UPrimalCorpseMotionComponent.BeginCorpseMotion(APrimalCharacter*,APrimalCharacter*,bool)"), Character, LocalDragger, bUseDragPose); }
	bool CaptureCorpseMotion(APrimalCharacter* Corpse, APrimalCharacter* LocalDragger, bool bUseDragPose) { return NativeCall<bool, APrimalCharacter*, APrimalCharacter*, bool>(this, ASAAPI_CACHED_FUNCTION("UPrimalCorpseMotionComponent.CaptureCorpseMotion(APrimalCharacter*,APrimalCharacter*,bool)"), Corpse, LocalDragger, bUseDragPose); }
	static bool IsCorpseMotionReady(const APrimalCharacter* Character) { return NativeCall<bool, const APrimalCharacter*>(nullptr, ASAAPI_CACHED_FUNCTION("UPrimalCorpseMotionComponent.IsCorpseMotionReady(APrimalCharacter*)"), Character); }
	bool IsControllingCorpse(const APrimalCharacter* Corpse) { return NativeCall<bool, const APrimalCharacter*>(this, ASAAPI_CACHED_FUNCTION("UPrimalCorpseMotionComponent.IsControllingCorpse(APrimalCharacter*)"), Corpse); }
	bool ReleaseCorpseMotion(APrimalCharacter* Character, bool bConsumed) { return NativeCall<bool, APrimalCharacter*, bool>(this, ASAAPI_CACHED_FUNCTION("UPrimalCorpseMotionComponent.ReleaseCorpseMotion(APrimalCharacter*,bool)"), Character, bConsumed); }
	void OnRegister() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UPrimalCorpseMotionComponent.OnRegister()")); }
	void Shutdown() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UPrimalCorpseMotionComponent.Shutdown()")); }
	bool CanBeginCorpseMotion() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UPrimalCorpseMotionComponent.CanBeginCorpseMotion()")); }
	bool HasCorpseMotion(const APrimalCharacter* Character) { return NativeCall<bool, const APrimalCharacter*>(this, ASAAPI_CACHED_FUNCTION("UPrimalCorpseMotionComponent.HasCorpseMotion(APrimalCharacter*)"), Character); }
	static UClass* StaticClass() { return AsaApi::ResolveClass("UPrimalCorpseMotionComponent"); }

	void EndPlay(EEndPlayReason::Type EndPlayReason) { NativeCall<void, EEndPlayReason::Type>(this, ASAAPI_CACHED_FUNCTION("UPrimalCorpseMotionComponent.EndPlay(EEndPlayReason::Type)"), EndPlayReason); }
};
