#pragma once


struct FMapData
{
	// Fields

	FString& MapNameField() { return *GetNativePointerField<FString*>(this, ASAAPI_CACHED_FIELD("FMapData.MapName")); }
	UTexture2D*& MapTextureField() { return *GetNativePointerField<UTexture2D**>(this, ASAAPI_CACHED_FIELD("FMapData.MapTexture")); }
	UE::Math::TVector<double>& OriginMaxField() { return *GetNativePointerField<UE::Math::TVector<double>*>(this, ASAAPI_CACHED_FIELD("FMapData.OriginMax")); }
	UE::Math::TVector<double>& OriginMinField() { return *GetNativePointerField<UE::Math::TVector<double>*>(this, ASAAPI_CACHED_FIELD("FMapData.OriginMin")); }
	UE::Math::TVector<double>& PlayableMaxField() { return *GetNativePointerField<UE::Math::TVector<double>*>(this, ASAAPI_CACHED_FIELD("FMapData.PlayableMax")); }
	UE::Math::TVector<double>& PlayableMinField() { return *GetNativePointerField<UE::Math::TVector<double>*>(this, ASAAPI_CACHED_FIELD("FMapData.PlayableMin")); }
	bool& PreventFogOfWarField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("FMapData.PreventFogOfWar")); }

	// Bitfields


	// Functions

	static UScriptStruct* StaticStruct() { return FindScriptStruct<FMapData>(); }
};