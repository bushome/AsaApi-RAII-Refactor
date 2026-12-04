#pragma once
#include "UEObjectForward.h"
#include "BulkForward.h"
#include "UBlueprintCore.h"

class UBlueprint : public UBlueprintCore
{
public:
	UBlueprint() = delete;
	~UBlueprint() = delete;
	UBlueprint(const UBlueprint&) = delete;
	UBlueprint& operator=(const UBlueprint&) = delete;
	static UClass* StaticClass() { return AsaApi::ResolveClass("UBlueprint"); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("UBlueprint"); }
	int& BlueprintSystemVersionField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("UBlueprint.BlueprintSystemVersion")); }
	BitFieldValue<bool, unsigned char> bRecompileOnLoad() { return { this, ASAAPI_CACHED_BITFIELD("UBlueprint.bRecompileOnLoad")}; }
	BitFieldValue<bool, unsigned char> bHasBeenRegenerated() { return { this, ASAAPI_CACHED_BITFIELD("UBlueprint.bHasBeenRegenerated")}; }
	BitFieldValue<bool, unsigned char> bIsRegeneratingOnLoad() { return { this, ASAAPI_CACHED_BITFIELD("UBlueprint.bIsRegeneratingOnLoad")}; }
	bool NeedsLoadForClient() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UBlueprint.NeedsLoadForClient()")); }
	void GetInstanceActions(FBlueprintActionDatabaseRegistrar& ActionRegistrar) { NativeCall<void, FBlueprintActionDatabaseRegistrar&>(this, ASAAPI_CACHED_FUNCTION("UBlueprint.GetInstanceActions(FBlueprintActionDatabaseRegistrar&)"), ActionRegistrar); }
	bool ShouldBeMarkedDirtyUponTransaction() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UBlueprint.ShouldBeMarkedDirtyUponTransaction()")); }
	bool NeedsLoadForEditorGame() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UBlueprint.NeedsLoadForEditorGame()")); }
	bool ShouldAutomaticallyRegisterInputOnConstruction() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UBlueprint.ShouldAutomaticallyRegisterInputOnConstruction()")); }
	bool IsValidForBytecodeOnlyRecompile() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UBlueprint.IsValidForBytecodeOnlyRecompile()")); }
	bool HasNonEditorOnlyReferences() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UBlueprint.HasNonEditorOnlyReferences()")); }
	void GetTypeActions(FBlueprintActionDatabaseRegistrar& ActionRegistrar) { NativeCall<void, FBlueprintActionDatabaseRegistrar&>(this, ASAAPI_CACHED_FUNCTION("UBlueprint.GetTypeActions(FBlueprintActionDatabaseRegistrar&)"), ActionRegistrar); }
	FString* GetDesc(FString* result) { return NativeCall<FString*, FString*>(this, ASAAPI_CACHED_FUNCTION("UBlueprint.GetDesc()"), result); }
	bool NeedsLoadForServer() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UBlueprint.NeedsLoadForServer()")); }
	void Serialize(FArchive& Ar) { NativeCall<void, FArchive&>(this, ASAAPI_CACHED_FUNCTION("UBlueprint.Serialize(FArchive&)"), Ar); }
};
