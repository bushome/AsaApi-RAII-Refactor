#pragma once


struct FDinoFoodEffectivenessMultipliers
{
	// Fields

	float& FoodEffectivenessMultiplierField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FDinoFoodEffectivenessMultipliers.FoodEffectivenessMultiplier")); }
	float& HealthEffectivenessMultiplierField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FDinoFoodEffectivenessMultipliers.HealthEffectivenessMultiplier")); }
	float& TorpidityEffectivenessMultiplierField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FDinoFoodEffectivenessMultipliers.TorpidityEffectivenessMultiplier")); }
	float& AffinityEffectivenessMultiplierField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FDinoFoodEffectivenessMultipliers.AffinityEffectivenessMultiplier")); }
	float& AffinityOverrideField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FDinoFoodEffectivenessMultipliers.AffinityOverride")); }
	float& StaminaEffectivenessMultiplierField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FDinoFoodEffectivenessMultipliers.StaminaEffectivenessMultiplier")); }
	int& FoodItemCategoryField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("FDinoFoodEffectivenessMultipliers.FoodItemCategory")); }
	TSubclassOf<UPrimalItem>& FoodItemParentField() { return *GetNativePointerField<TSubclassOf<UPrimalItem>*>(this, ASAAPI_CACHED_FIELD("FDinoFoodEffectivenessMultipliers.FoodItemParent")); }
	float& UntamedFoodConsumptionPriorityField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FDinoFoodEffectivenessMultipliers.UntamedFoodConsumptionPriority")); }

	// Bitfields

	// Functions

	static UScriptStruct* StaticStruct() { return FindScriptStruct<FDinoFoodEffectivenessMultipliers>(); }
};