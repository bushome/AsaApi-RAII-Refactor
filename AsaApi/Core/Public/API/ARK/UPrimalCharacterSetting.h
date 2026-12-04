#pragma once
#include "BulkForward.h"
#include "UObject.h"

struct UPrimalCharacterSetting : public UObject
{
public:
	UPrimalCharacterSetting() = delete;
	~UPrimalCharacterSetting() = delete;
	UPrimalCharacterSetting(const UPrimalCharacterSetting&) = delete;
	UPrimalCharacterSetting& operator=(const UPrimalCharacterSetting&) = delete;
	static UClass* StaticClass() { return AsaApi::ResolveClass("UPrimalCharacterSetting"); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("UPrimalCharacterSetting"); }

	FCharacterPreset& CharacterSettingField() { return *GetNativePointerField<FCharacterPreset*>(this, ASAAPI_CACHED_FIELD("UPrimalCharacterSetting.CharacterSetting")); }
};
