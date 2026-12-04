#pragma once
#include "UEObjectForward.h"
#include "BulkForward.h"
#include "UObject.h"

struct UDialogueWave : public UObject
{
public:
	UDialogueWave() = delete;
	~UDialogueWave() = delete;
	UDialogueWave(const UDialogueWave&) = delete;
	UDialogueWave& operator=(const UDialogueWave&) = delete;
	static UClass* StaticClass() { return AsaApi::ResolveClass("UDialogueWave"); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("UDialogueWave"); }
	FString& SpokenTextField() { return *GetNativePointerField<FString*>(this, ASAAPI_CACHED_FIELD("UDialogueWave.SpokenText")); }
	FString& SubtitleOverrideField() { return *GetNativePointerField<FString*>(this, ASAAPI_CACHED_FIELD("UDialogueWave.SubtitleOverride")); }
	FGuid& LocalizationGUIDField() { return *GetNativePointerField<FGuid*>(this, ASAAPI_CACHED_FIELD("UDialogueWave.LocalizationGUID")); }
	BitFieldValue<bool, unsigned __int32> bMature() { return { this, ASAAPI_CACHED_BITFIELD("UDialogueWave.bMature")}; }
	BitFieldValue<bool, unsigned __int32> bOverride_SubtitleOverride() { return { this, ASAAPI_CACHED_BITFIELD("UDialogueWave.bOverride_SubtitleOverride")}; }
	USoundBase* GetWaveFromContext(const FDialogueContext& Context) { return NativeCall<USoundBase*, const FDialogueContext&>(this, ASAAPI_CACHED_FUNCTION("UDialogueWave.GetWaveFromContext(FDialogueContext&)"), Context); }
	void Serialize(FArchive& Ar) { NativeCall<void, FArchive&>(this, ASAAPI_CACHED_FUNCTION("UDialogueWave.Serialize(FArchive&)"), Ar); }
	void PostDuplicate(bool bDuplicateForPIE) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("UDialogueWave.PostDuplicate(bool)"), bDuplicateForPIE); }
	void CopySoundBasePropertiesToProxy(const USoundBase* InSoundBase, USoundBase* Proxy) { NativeCall<void, const USoundBase*, USoundBase*>(this, ASAAPI_CACHED_FUNCTION("UDialogueWave.CopySoundBasePropertiesToProxy(USoundBase*,USoundBase*)"), InSoundBase, Proxy); }
	bool IsReadyForFinishDestroy() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UDialogueWave.IsReadyForFinishDestroy()")); }
	FString* GetDesc(FString* result) { return NativeCall<FString*, FString*>(this, ASAAPI_CACHED_FUNCTION("UDialogueWave.GetDesc()"), result); }
	void PostLoad() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UDialogueWave.PostLoad()")); }
};
