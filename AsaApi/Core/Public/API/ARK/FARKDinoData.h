#pragma once


struct FARKDinoData
{
	TArray<unsigned char> DinoData;
	TArray<FPaintingKeyValue> UniquePaintingIdMap;
	TArray<FPaintingKeyValue> PaintingRevisionMap;
	FString DinoNameInMap;
	FString DinoName;
	UClass* DinoClass;
	bool bNetInfoFromClient;

	// Fields

	UClass*& DinoClassField() { return *GetNativePointerField<UClass**>(this, ASAAPI_CACHED_FIELD("FARKDinoData.DinoClass")); }
	TArray<unsigned char, TSizedDefaultAllocator<32> >& DinoDataField() { return *GetNativePointerField<TArray<unsigned char, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("FARKDinoData.DinoData")); }
	FString& DinoNameInMapField() { return *GetNativePointerField<FString*>(this, ASAAPI_CACHED_FIELD("FARKDinoData.DinoNameInMap")); }
	FString& DinoNameField() { return *GetNativePointerField<FString*>(this, ASAAPI_CACHED_FIELD("FARKDinoData.DinoName")); }
	bool& bNetInfoFromClientField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("FARKDinoData.bNetInfoFromClient")); }
	TArray<FPaintingKeyValue, TSizedDefaultAllocator<32> >& UniquePaintingIdMapField() { return *GetNativePointerField<TArray<FPaintingKeyValue, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("FARKDinoData.UniquePaintingIdMap")); }
	TArray<FPaintingKeyValue, TSizedDefaultAllocator<32> >& PaintingRevisionMapField() { return *GetNativePointerField<TArray<FPaintingKeyValue, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("FARKDinoData.PaintingRevisionMap")); }

	// Bitfields

	// Functions

	static UScriptStruct* StaticStruct() { return FindScriptStruct<FARKDinoData>(); }
	bool NetSerialize(FArchive* Ar, UPackageMap* Map, bool& bOutSuccess) { return NativeCall<bool, FArchive*, UPackageMap*, bool&>(this, ASAAPI_CACHED_FUNCTION("FARKDinoData.NetSerialize(FArchive&,UPackageMap*,bool&)"), Ar, Map, bOutSuccess); }
};