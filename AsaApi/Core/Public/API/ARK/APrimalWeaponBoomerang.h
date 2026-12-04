#pragma once
#include "BulkForward.h"
#include "GameplayForward.h"
#include "APrimalWeaponBow.h"

struct APrimalWeaponBoomerang : APrimalWeaponBow
{
public:
	APrimalWeaponBoomerang() = delete;
	~APrimalWeaponBoomerang() = delete;
	APrimalWeaponBoomerang(const APrimalWeaponBoomerang&) = delete;
	APrimalWeaponBoomerang& operator=(const APrimalWeaponBoomerang&) = delete;
	static UClass* StaticClass() { return AsaApi::ResolveClass("APrimalWeaponBoomerang"); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("APrimalWeaponBoomerang"); }

	float& chanceToBreakField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalWeaponBoomerang.chanceToBreak")); }

	void OnRep_ClientHideBoomerang() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APrimalWeaponBoomerang.OnRep_ClientHideBoomerang()")); }
	void OnBoomerangLaunch() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APrimalWeaponBoomerang.OnBoomerangLaunch()")); }
	void OnEquip() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APrimalWeaponBoomerang.OnEquip()")); }
	bool CanReload() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("APrimalWeaponBoomerang.CanReload()")); }
	void BeginPlay() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APrimalWeaponBoomerang.BeginPlay()")); }
	void UnHideArrow() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APrimalWeaponBoomerang.UnHideArrow()")); }
	bool CanMeleeAttack() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("APrimalWeaponBoomerang.CanMeleeAttack()")); }
	void OnBoomerangReturn() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APrimalWeaponBoomerang.OnBoomerangReturn()")); }

	BitFieldValue<bool, unsigned char> bClientHideBoomerang() { return { this, ASAAPI_CACHED_BITFIELD("APrimalWeaponBoomerang.bClientHideBoomerang")}; }
	BitFieldValue<bool, unsigned char> bHasThrownBoomerang() { return { this, ASAAPI_CACHED_BITFIELD("APrimalWeaponBoomerang.bHasThrownBoomerang")}; }
	BitFieldValue<bool, unsigned char> bBoomerangReturnedThisFrame() { return { this, ASAAPI_CACHED_BITFIELD("APrimalWeaponBoomerang.bBoomerangReturnedThisFrame")}; }

	static void GetbClientHideBoomerang_WrapperImpl(const void* Object, void* OutValue) { NativeCall<void, const void*, void*>(nullptr, ASAAPI_CACHED_FUNCTION("APrimalWeaponBoomerang.GetbClientHideBoomerang_WrapperImpl(void*,void*)"), Object, OutValue); }
	static void SetbClientHideBoomerang_WrapperImpl(void* Object, const void* InValue) { NativeCall<void, void*, const void*>(nullptr, ASAAPI_CACHED_FUNCTION("APrimalWeaponBoomerang.SetbClientHideBoomerang_WrapperImpl(void*,void*)"), Object, InValue); }
};
