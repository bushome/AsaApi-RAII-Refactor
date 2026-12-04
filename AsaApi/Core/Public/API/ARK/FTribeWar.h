#pragma once


struct FTribeWar
{
	// Fields

	int& EnemyTribeIDField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("FTribeWar.EnemyTribeID")); }
	int& StartDayNumberField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("FTribeWar.StartDayNumber")); }
	int& EndDayNumberField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("FTribeWar.EndDayNumber")); }
	float& StartDayTimeField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FTribeWar.StartDayTime")); }
	float& EndDayTimeField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FTribeWar.EndDayTime")); }
	bool& bIsApprovedField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("FTribeWar.bIsApproved")); }
	int& InitiatingTribeIDField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("FTribeWar.InitiatingTribeID")); }
	FString& EnemyTribeNameField() { return *GetNativePointerField<FString*>(this, ASAAPI_CACHED_FIELD("FTribeWar.EnemyTribeName")); }

	// Bitfields

	// Functions

	bool HasWarStarted(UWorld* ForWorld) { return NativeCall<bool, UWorld*>(this, ASAAPI_CACHED_FUNCTION("FTribeWar.HasWarStarted(UWorld*)"), ForWorld); }
	bool CanBeRejected(UWorld* ForWorld) { return NativeCall<bool, UWorld*>(this, ASAAPI_CACHED_FUNCTION("FTribeWar.CanBeRejected(UWorld*)"), ForWorld); }
	FString* GetWarTimeString(FString* result, int DayNumber, float DayTime) { return NativeCall<FString*, FString*, int, float>(this, ASAAPI_CACHED_FUNCTION("FTribeWar.GetWarTimeString(int,float)"), result, DayNumber, DayTime); }
	bool IsCurrentlyActive(UWorld* ForWorld) const { return NativeCall<bool, UWorld*>(this, ASAAPI_CACHED_FUNCTION("FTribeWar.IsCurrentlyActive(UWorld*)"), ForWorld); }
	bool IsTribeWarOn(UWorld* ForWorld) const { return NativeCall<bool, UWorld*>(this, ASAAPI_CACHED_FUNCTION("FTribeWar.IsTribeWarOn(UWorld*)"), ForWorld); }
	static UScriptStruct* StaticStruct() { return FindScriptStruct<FTribeWar>(); }
};