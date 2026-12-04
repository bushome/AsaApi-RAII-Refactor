#pragma once


struct FPointOfInterestData_ForCompanion
{
	// Fields

	FPointOfInterestData& PointDataField() { return *GetNativePointerField<FPointOfInterestData*>(this, ASAAPI_CACHED_FIELD("FPointOfInterestData_ForCompanion.PointData")); }
	FPointOfInterestCompanionBehavior& PointCompanionBehaviorField() { return *GetNativePointerField<FPointOfInterestCompanionBehavior*>(this, ASAAPI_CACHED_FIELD("FPointOfInterestData_ForCompanion.PointCompanionBehavior")); }

	// Bitfields

	// Functions
	static UScriptStruct* StaticStruct() { return FindScriptStruct<FPointOfInterestData_ForCompanion>(); }
};