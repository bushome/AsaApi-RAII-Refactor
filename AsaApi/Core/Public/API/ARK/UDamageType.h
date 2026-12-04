#pragma once


struct UDamageType : UObject
{
	// Fields

	float& DamageImpulseField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UDamageType.DamageImpulse")); }
	float& DestructibleImpulseField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UDamageType.DestructibleImpulse")); }
	float& DestructibleDamageSpreadScaleField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UDamageType.DestructibleDamageSpreadScale")); }
	float& DamageFalloffField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UDamageType.DamageFalloff")); }

	// Bitfields

	BitFieldValue<bool, unsigned __int32> bIsPassiveDamage() { return { this, ASAAPI_CACHED_BITFIELD("UDamageType.bIsPassiveDamage") }; }
	BitFieldValue<bool, unsigned __int32> bCausedByWorld() { return { this, ASAAPI_CACHED_BITFIELD("UDamageType.bCausedByWorld") }; }
	BitFieldValue<bool, unsigned __int32> bScaleMomentumByMass() { return { this, ASAAPI_CACHED_BITFIELD("UDamageType.bScaleMomentumByMass") }; }
	BitFieldValue<bool, unsigned __int32> bRadialDamageVelChange() { return { this, ASAAPI_CACHED_BITFIELD("UDamageType.bRadialDamageVelChange") }; }

	// Functions

	static UClass* StaticClass() { return AsaApi::ResolveClass("UDamageType"); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("UDamageType"); }
	//void UDamageType(const FObjectInitializer* ObjectInitializer) { NativeCall<void, const FObjectInitializer*>(this, "UDamageType.UDamageType(FObjectInitializer&)", ObjectInitializer); }
};