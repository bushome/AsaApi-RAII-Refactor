#pragma once


struct FPlacementData
{
	// Fields

	UE::Math::TVector<double>& AdjustedLocationField() { return *GetNativePointerField<UE::Math::TVector<double>*>(this, ASAAPI_CACHED_FIELD("FPlacementData.AdjustedLocation")); }
	UE::Math::TRotator<double>& AdjustedRotationField() { return *GetNativePointerField<UE::Math::TRotator<double>*>(this, ASAAPI_CACHED_FIELD("FPlacementData.AdjustedRotation")); }
	BitFieldValue<bool, unsigned __int32> bSnapped() { return { this, ASAAPI_CACHED_BITFIELD("FPlacementData.bSnapped")}; }
	BitFieldValue<bool, unsigned __int32> bDisableEncroachmentCheck() { return { this, ASAAPI_CACHED_BITFIELD("FPlacementData.bDisableEncroachmentCheck")}; }
	int& MySnapToIndexField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("FPlacementData.MySnapToIndex")); }
	int& TheirSnapToIndexField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("FPlacementData.TheirSnapToIndex")); }
	AActor*& FloorHitActorField() { return *GetNativePointerField<AActor**>(this, ASAAPI_CACHED_FIELD("FPlacementData.FloorHitActor")); }
	APrimalStructure*& ParentStructureField() { return *GetNativePointerField<APrimalStructure**>(this, ASAAPI_CACHED_FIELD("FPlacementData.ParentStructure")); }
	APrimalStructure*& ForcePlacedOnFloorParentStructureField() { return *GetNativePointerField<APrimalStructure**>(this, ASAAPI_CACHED_FIELD("FPlacementData.ForcePlacedOnFloorParentStructure")); }
	APrimalStructure*& ReplacesStructureField() { return *GetNativePointerField<APrimalStructure**>(this, ASAAPI_CACHED_FIELD("FPlacementData.ReplacesStructure")); }
	APawn*& AttachToPawnField() { return *GetNativePointerField<APawn**>(this, ASAAPI_CACHED_FIELD("FPlacementData.AttachToPawn")); }
	FName& AttachToBoneField() { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("FPlacementData.AttachToBone")); }
	APrimalDinoCharacter*& DinoCharacterField() { return *GetNativePointerField<APrimalDinoCharacter**>(this, ASAAPI_CACHED_FIELD("FPlacementData.DinoCharacter")); }
	float& HeightOffsetField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPlacementData.HeightOffset")); }
	float& YawRotOffsetField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPlacementData.YawRotOffset")); }
	int& PlacingAlignmentModeField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("FPlacementData.PlacingAlignmentMode")); }
	BitFieldValue<bool, unsigned __int32> bIgnoreSnappingIfOptional() { return { this, ASAAPI_CACHED_BITFIELD("FPlacementData.bIgnoreSnappingIfOptional")}; }
	BitFieldValue<bool, unsigned __int32> bIsChoosingRotation() { return { this, ASAAPI_CACHED_BITFIELD("FPlacementData.bIsChoosingRotation")}; }

	// Bitfields

	// Functions

	static UScriptStruct* StaticStruct() { return FindScriptStruct<FPlacementData>(); }
};