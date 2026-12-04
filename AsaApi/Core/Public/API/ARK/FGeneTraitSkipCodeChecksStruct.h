#pragma once


struct FGeneTraitSkipCodeChecksStruct
{
	// Fields

	FName& TraitNameField() { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("FGeneTraitSkipCodeChecksStruct.TraitName")); }
	bool& ThisTraitWeConfirmedHasNoSpecialConditionsBeyondThrallCheckField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("FGeneTraitSkipCodeChecksStruct.ThisTraitWeConfirmedHasNoSpecialConditionsBeyondThrallCheck")); }

	// Bitfields

	// Functions

	static UScriptStruct* StaticStruct() { return FindScriptStruct<FGeneTraitSkipCodeChecksStruct>(); }
};