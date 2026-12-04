#pragma once


struct FAliveNameAndLocation
{
	// Fields

	FString& PlayerNameField() { return *GetNativePointerField<FString*>(this, ASAAPI_CACHED_FIELD("FAliveNameAndLocation.PlayerName")); }
	FString& TribeNameField() { return *GetNativePointerField<FString*>(this, ASAAPI_CACHED_FIELD("FAliveNameAndLocation.TribeName")); }
	unsigned int& TargetingTeamField() { return *GetNativePointerField<unsigned int*>(this, ASAAPI_CACHED_FIELD("FAliveNameAndLocation.TargetingTeam")); }
	unsigned __int64& PlayerIDField() { return *GetNativePointerField<unsigned __int64*>(this, ASAAPI_CACHED_FIELD("FAliveNameAndLocation.PlayerID")); }
	UE::Math::TVector<double>& LocationField() { return *GetNativePointerField<UE::Math::TVector<double>*>(this, ASAAPI_CACHED_FIELD("FAliveNameAndLocation.Location")); }

	// Bitfields

	// Functions

	static UScriptStruct* StaticStruct() { return FindScriptStruct<FAliveNameAndLocation>(); }
};