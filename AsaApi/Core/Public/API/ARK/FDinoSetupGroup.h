#pragma once


struct FDinoSetupGroup
{
	// Fields

	FName& GroupNameField() { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("FDinoSetupGroup.GroupName")); }
	float& RandomWeightField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FDinoSetupGroup.RandomWeight")); }
	TArray<FDinoSetup, TSizedDefaultAllocator<32> >& EntriesField() { return *GetNativePointerField<TArray<FDinoSetup, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("FDinoSetupGroup.Entries")); }
	TArray<int, TSizedDefaultAllocator<32> >& EntriesSpawnNumberLimitsField() { return *GetNativePointerField<TArray<int, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("FDinoSetupGroup.EntriesSpawnNumberLimits")); }

	// Bitfields

	// Functions

	static UScriptStruct* StaticStruct() { return FindScriptStruct<FDinoSetupGroup>(); }
	FDinoSetupGroup* operator=(const FDinoSetupGroup* __that) { return NativeCall<FDinoSetupGroup*, const FDinoSetupGroup*>(this, ASAAPI_CACHED_FUNCTION("FDinoSetupGroup.operator=(FDinoSetupGroup&)"), __that); }
	FDinoSetupGroup* operator=(FDinoSetupGroup* __that) { return NativeCall<FDinoSetupGroup*, FDinoSetupGroup*>(this, ASAAPI_CACHED_FUNCTION("FDinoSetupGroup.operator=(FDinoSetupGroup&)"), __that); }
};