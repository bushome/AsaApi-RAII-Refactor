#pragma once


struct FSortingTask
{
	// Fields

	struct AActor*& ContainerField() { return *GetNativePointerField<struct AActor**>(this, ASAAPI_CACHED_FIELD("FSortingTask.Container")); }
	TEnumAsByte<enum ESortingTaskAction::Type>& ActionField() { return *GetNativePointerField<TEnumAsByte<enum ESortingTaskAction::Type>*>(this, ASAAPI_CACHED_FIELD("FSortingTask.Action")); }
	TSubclassOf<UPrimalItem>& ItemTypeField() { return *GetNativePointerField<TSubclassOf<UPrimalItem>*>(this, ASAAPI_CACHED_FIELD("FSortingTask.ItemType")); }
	int& QuantityField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("FSortingTask.Quantity")); }
	float& WeightField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FSortingTask.Weight")); }
	int& PairIdField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("FSortingTask.PairId")); }

	// Bitfields

	// Functions

	UScriptStruct* StaticStruct() { return FindScriptStruct<FSortingTask>(); }
};