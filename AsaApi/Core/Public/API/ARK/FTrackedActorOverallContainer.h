#pragma once


struct FTrackedActorOverallContainer
{
	// Fields

	TMap<int, FTrackedActorPlusInfoStruct, FDefaultSetAllocator, TDefaultMapHashableKeyFuncs<int, FTrackedActorPlusInfoStruct, 0> >& TrackedActorEntriesAsPerCategoryField() { return *GetNativePointerField<TMap<int, FTrackedActorPlusInfoStruct, FDefaultSetAllocator, TDefaultMapHashableKeyFuncs<int, FTrackedActorPlusInfoStruct, 0> >*>(this, ASAAPI_CACHED_FIELD("FTrackedActorOverallContainer.TrackedActorEntriesAsPerCategory")); }

	// Bitfields

	// Functions

	UScriptStruct* StaticStruct() { return FindScriptStruct<FTrackedActorOverallContainer>(); }
};