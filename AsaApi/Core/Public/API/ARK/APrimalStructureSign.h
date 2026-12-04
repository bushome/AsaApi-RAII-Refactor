#pragma once
#include "BulkForward.h"


struct APrimalStructureSign : APrimalStructure
{
    // Fields

    FString& SignTextField() { return *GetNativePointerField<FString*>(this, ASAAPI_CACHED_FIELD("APrimalStructureSign.SignText")); }
    float& SignWidthField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalStructureSign.SignWidth")); }
    int& MaxNumberofCharactersField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("APrimalStructureSign.MaxNumberofCharacters")); }
    float& MinFontSizeField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalStructureSign.MinFontSize")); }
    float& DefaultScaleField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalStructureSign.DefaultScale")); }
    //UTextRenderComponent*& TextRenderField() { return *GetNativePointerField<UTextRenderComponent**>(this, "APrimalStructureSign.TextRender"); }
    TObjectPtr<UTexture2D>& SetSignTextIconField() { return *GetNativePointerField<TObjectPtr<UTexture2D>*>(this, ASAAPI_CACHED_FIELD("APrimalStructureSign.SetSignTextIcon")); }
    long double& LastSignNamingTimeField() { return *GetNativePointerField<long double*>(this, ASAAPI_CACHED_FIELD("APrimalStructureSign.LastSignNamingTime")); }

    // Bitfields


    // Functions

    // Unavailable in UE 5.8.3: no matching current declaration with a supported runtime key
	// static UClass* StaticClass();
	static UClass* StaticClass() { return AsaApi::ResolveClass("APrimalStructureSign"); }
    // Unavailable in UE 5.8.3: no matching current declaration with a supported runtime key
	// static void StaticRegisterNativesAPrimalStructureSign();
    // Unavailable in UE 5.8.3: no matching current declaration with a supported runtime key
	// void ValidateGeneratedRepEnums(const TArray<FRepRecord, TSizedDefaultAllocator<32> >* ClassReps);
    void GetMultiUseEntries(APlayerController* ForPC, TArray<FMultiUseEntry, TSizedDefaultAllocator<32> >* MultiUseEntries, int hitBodyIndex) { NativeCall<void, APlayerController*, TArray<FMultiUseEntry, TSizedDefaultAllocator<32> >*, int>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureSign.GetMultiUseEntries(APlayerController*,TArray<FMultiUseEntry,TSizedDefaultAllocator<32>>&,int)"), ForPC, MultiUseEntries, hitBodyIndex); }
    bool TryMultiUse(APlayerController* ForPC, int UseIndex, int hitBodyIndex) { return NativeCall<bool, APlayerController*, int, int>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureSign.TryMultiUse(APlayerController*,int,int)"), ForPC, UseIndex, hitBodyIndex); }
    void ClientMultiUse(APlayerController* ForPC, int UseIndex, int hitBodyIndex) { NativeCall<void, APlayerController*, int, int>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureSign.ClientMultiUse(APlayerController*,int,int)"), ForPC, UseIndex, hitBodyIndex); }
    void GetLifetimeReplicatedProps(TArray<FLifetimeProperty, TSizedDefaultAllocator<32> >* OutLifetimeProps) { NativeCall<void, TArray<FLifetimeProperty, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureSign.GetLifetimeReplicatedProps(TArray<FLifetimeProperty,TSizedDefaultAllocator<32>>&)"), OutLifetimeProps); }
    void BeginPlay() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureSign.BeginPlay()")); }
    void OnBlockListUpdated(AShooterPlayerController* PC) { NativeCall<void, AShooterPlayerController*>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureSign.OnBlockListUpdated(AShooterPlayerController*)"), PC); }
    void ProcessEditText(AShooterPlayerController* ForPC, const FString* TextToUse, bool __formal) { NativeCall<void, AShooterPlayerController*, const FString*, bool>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureSign.ProcessEditText(AShooterPlayerController*,FString&,bool)"), ForPC, TextToUse, __formal); }
    void RefreshStructureColors(UMeshComponent* ForceRefreshComponent) { NativeCall<void, UMeshComponent*>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureSign.RefreshStructureColors(UMeshComponent*)"), ForceRefreshComponent); }

	float& SignTextScaleField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalStructureSign.SignTextScale")); }
	float& SignHeightField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalStructureSign.SignHeight")); }
	float& MinTextScaleField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalStructureSign.MinTextScale")); }
	float& MaxTextScaleField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalStructureSign.MaxTextScale")); }

	UTextRenderComponent*& TextRenderField() { return *GetNativePointerField<UTextRenderComponent**>(this, ASAAPI_CACHED_FIELD("APrimalStructureSign.TextRender")); }
	BitFieldValue<bool, unsigned __int32> bUseBPNotifyUpdatedSignText() { return { this, ASAAPI_CACHED_BITFIELD("APrimalStructureSign.bUseBPNotifyUpdatedSignText")}; }
	BitFieldValue<bool, unsigned __int32> bIgnoreMultipleLines() { return { this, ASAAPI_CACHED_BITFIELD("APrimalStructureSign.bIgnoreMultipleLines")}; }
	BitFieldValue<bool, unsigned __int32> bCanAdjustTextScale() { return { this, ASAAPI_CACHED_BITFIELD("APrimalStructureSign.bCanAdjustTextScale")}; }
	void MultiUpdateSignTextScale(float newScale) { NativeCall<void, float>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureSign.MultiUpdateSignTextScale(float)"), newScale); }
	void UpdatedSignText(UTextRenderComponent* TextRenderComponent) { NativeCall<void, UTextRenderComponent*>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureSign.UpdatedSignText(UTextRenderComponent*)"), TextRenderComponent); }
	void MultiUpdateSignTextScale_Implementation(float newScale) { NativeCall<void, float>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureSign.MultiUpdateSignTextScale_Implementation(float)"), newScale); }
	void OnRep_SignText(const FString& PreviousSignText) { NativeCall<void, const FString&>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureSign.OnRep_SignText(FString&)"), PreviousSignText); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("APrimalStructureSign"); }
};