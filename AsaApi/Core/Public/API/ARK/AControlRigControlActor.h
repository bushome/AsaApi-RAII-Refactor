#pragma once
#include "BulkForward.h"
#include "AActor.h"

struct AControlRigControlActor : public AActor
{
public:
	AControlRigControlActor() = delete;
	~AControlRigControlActor() = delete;
	AControlRigControlActor(const AControlRigControlActor&) = delete;
	AControlRigControlActor& operator=(const AControlRigControlActor&) = delete;
	static UClass* StaticClass() { return AsaApi::ResolveClass("AControlRigControlActor"); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("AControlRigControlActor"); }

	bool& bRefreshOnTickField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("AControlRigControlActor.bRefreshOnTick")); }
	bool& bIsSelectableField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("AControlRigControlActor.bIsSelectable")); }
	FString& ColorParameterField() { return *GetNativePointerField<FString*>(this, ASAAPI_CACHED_FIELD("AControlRigControlActor.ColorParameter")); }
	bool& bCastShadowsField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("AControlRigControlActor.bCastShadows")); }
	TArray<FName, TSizedDefaultAllocator<32> >& ControlNamesField() { return *GetNativePointerField<TArray<FName, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("AControlRigControlActor.ControlNames")); }
	FName& ColorParameterNameField() { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("AControlRigControlActor.ColorParameterName")); }
	void Refresh() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AControlRigControlActor.Refresh()")); }
	void BeginPlay() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AControlRigControlActor.BeginPlay()")); }
	void BeginDestroy() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AControlRigControlActor.BeginDestroy()")); }
	void Tick(float DeltaSeconds) { NativeCall<void, float>(this, ASAAPI_CACHED_FUNCTION("AControlRigControlActor.Tick(float)"), DeltaSeconds); }
	void HandleControlRigUnbind() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AControlRigControlActor.HandleControlRigUnbind()")); }
	void Clear() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AControlRigControlActor.Clear()")); }
	void RemoveUnbindDelegate() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AControlRigControlActor.RemoveUnbindDelegate()")); }
	void EndPlay(EEndPlayReason::Type EndPlayReason) { NativeCall<void, EEndPlayReason::Type>(this, ASAAPI_CACHED_FUNCTION("AControlRigControlActor.EndPlay(EEndPlayReason::Type)"), EndPlayReason); }
};
