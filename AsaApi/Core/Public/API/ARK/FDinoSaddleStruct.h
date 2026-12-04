#pragma once


struct FDinoSaddleStruct
{
	// Fields

	USkeletalMeshComponent*& SaddleField() { return *GetNativePointerField<USkeletalMeshComponent**>(this, ASAAPI_CACHED_FIELD("FDinoSaddleStruct.Saddle")); }
	USkeletalMesh*& SkeletalMeshField() { return *GetNativePointerField<USkeletalMesh**>(this, ASAAPI_CACHED_FIELD("FDinoSaddleStruct.SkeletalMesh")); }
	FItemNetID& itemIdField() { return *GetNativePointerField<FItemNetID*>(this, ASAAPI_CACHED_FIELD("FDinoSaddleStruct.itemId")); }

	// Bitfields

	// Functions

	static UScriptStruct* StaticStruct() { return FindScriptStruct<FDinoSaddleStruct>(); }
};