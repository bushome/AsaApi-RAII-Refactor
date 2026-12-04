#pragma once


struct UPlayer : UObject {
	TObjectPtr<APlayerController>& PlayerControllerField() { return *GetNativePointerField<TObjectPtr<APlayerController>*>(this, ASAAPI_CACHED_FIELD("UPlayer.PlayerController")); }
	// int CurrentNetSpeed;
	// int ConfiguredInternetSpeed;
	// int ConfiguredLanSpeed;
	// unsigned __int64 TransferringPlayerDataId;

	FString* ConsoleCommand(FString* result, const FString* Cmd, bool bWriteToLog) { return NativeCall<FString*, FString*, const FString*, bool>(this, ASAAPI_CACHED_FUNCTION("UPlayer.ConsoleCommand(FString&,bool)"), result, Cmd, bWriteToLog); }

	static UClass* StaticClass() { return AsaApi::ResolveClass("UPlayer"); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("UPlayer"); }
};