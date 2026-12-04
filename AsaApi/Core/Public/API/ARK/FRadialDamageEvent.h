#pragma once


struct FRadialDamageEvent : FDamageEvent
{
	// Fields

	FRadialDamageParams& ParamsField() { return *GetNativePointerField<FRadialDamageParams*>(this, ASAAPI_CACHED_FIELD("FRadialDamageEvent.Params")); }
	UE::Math::TVector<double>& OriginField() { return *GetNativePointerField<UE::Math::TVector<double>*>(this, ASAAPI_CACHED_FIELD("FRadialDamageEvent.Origin")); }
	TArray<FHitResult, TSizedDefaultAllocator<32> >& ComponentHitsField() { return *GetNativePointerField<TArray<FHitResult, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("FRadialDamageEvent.ComponentHits")); }

	// Bitfields

	// Functions

	void GetBestHitInfo(const AActor* HitActor, const AActor* HitInstigator, FHitResult* OutHitInfo, UE::Math::TVector<double>& OutImpulseDir) { NativeCall<void, const AActor*, const AActor*, FHitResult*, UE::Math::TVector<double>&>(this, ASAAPI_CACHED_FUNCTION("FRadialDamageEvent.GetBestHitInfo(AActor*,AActor*,FHitResult&,UE::Math::TVector<double>&)"), HitActor, HitInstigator, OutHitInfo, OutImpulseDir); }
	int GetTypeID()const { return NativeCall<int>(this, ASAAPI_CACHED_FUNCTION("FRadialDamageEvent.GetTypeID()")); }
	bool IsOfType(int InID) const { return NativeCall<bool, int>(this, ASAAPI_CACHED_FUNCTION("FRadialDamageEvent.IsOfType(int)"), InID); }
	static UScriptStruct* StaticStruct() { return FindScriptStruct<FRadialDamageEvent>(); }
};