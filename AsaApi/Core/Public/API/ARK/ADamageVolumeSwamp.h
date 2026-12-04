#pragma once


struct ADamageVolumeSwamp : ADamageVolumeBase
{
	// Fields

	long double& lastDamageTimeField() { return *GetNativePointerField<long double*>(this, ASAAPI_CACHED_FIELD("ADamageVolumeSwamp.lastDamageTime")); }

	// Bitfields

	// Functions

	// Unavailable in UE 5.8.3: no matching current declaration with a supported runtime key
	// static UClass* StaticClass();
	static UClass* StaticClass() { return AsaApi::ResolveClass("ADamageVolumeSwamp"); }
	void Tick(float DeltaSeconds) { NativeCall<void, float>(this, ASAAPI_CACHED_FUNCTION("ADamageVolumeSwamp.Tick(float)"), DeltaSeconds); }
	void OnBeginOverlap(AActor* OverlappedActor, AActor* Actor) { NativeCall<void, AActor*, AActor*>(this, ASAAPI_CACHED_FUNCTION("ADamageVolumeSwamp.OnBeginOverlap(AActor*,AActor*)"), OverlappedActor, Actor); }
	void OnEndOverlap(AActor* OverlappedActor, AActor* Actor) { NativeCall<void, AActor*, AActor*>(this, ASAAPI_CACHED_FUNCTION("ADamageVolumeSwamp.OnEndOverlap(AActor*,AActor*)"), OverlappedActor, Actor); }
	float GetDamageNegationModifier(AActor* Actor) { return NativeCall<float, AActor*>(this, ASAAPI_CACHED_FUNCTION("ADamageVolumeSwamp.GetDamageNegationModifier(AActor*)"), Actor); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("ADamageVolumeSwamp"); }
};