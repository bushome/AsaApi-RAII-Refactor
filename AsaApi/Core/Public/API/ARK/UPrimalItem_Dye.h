#pragma once
#include "BulkForward.h"
#include "GameplayForward.h"
#include "UPrimalItem.h"

struct UPrimalItem_Dye : UPrimalItem
{
public:
	UPrimalItem_Dye() = delete;
	~UPrimalItem_Dye() = delete;
	UPrimalItem_Dye(const UPrimalItem_Dye&) = delete;
	UPrimalItem_Dye& operator=(const UPrimalItem_Dye&) = delete;
	static UClass* StaticClass() { return AsaApi::ResolveClass("UPrimalItem_Dye"); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("UPrimalItem_Dye"); }

	int& CachedDinoColorSetIndexField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("UPrimalItem_Dye.CachedDinoColorSetIndex")); }

	UMaterialInterface* GetHUDIconMaterial() { return NativeCall<UMaterialInterface*>(this, ASAAPI_CACHED_FUNCTION("UPrimalItem_Dye.GetHUDIconMaterial()")); }
	void Used(UPrimalItem* DestinationItem, int AdditionalData) { NativeCall<void, UPrimalItem*, int>(this, ASAAPI_CACHED_FUNCTION("UPrimalItem_Dye.Used(UPrimalItem*,int)"), DestinationItem, AdditionalData); }
	bool CanUseWithItemSource(UPrimalItem* DestinationItem) { return NativeCall<bool, UPrimalItem*>(this, ASAAPI_CACHED_FUNCTION("UPrimalItem_Dye.CanUseWithItemSource(UPrimalItem*)"), DestinationItem); }
	bool CanUseWithItemDestination(UPrimalItem* SourceItem) { return NativeCall<bool, UPrimalItem*>(this, ASAAPI_CACHED_FUNCTION("UPrimalItem_Dye.CanUseWithItemDestination(UPrimalItem*)"), SourceItem); }
	void LocalUseItemOntoItem(AShooterPlayerController* ForPC, UPrimalItem* DestinationItem) { NativeCall<void, AShooterPlayerController*, UPrimalItem*>(this, ASAAPI_CACHED_FUNCTION("UPrimalItem_Dye.LocalUseItemOntoItem(AShooterPlayerController*,UPrimalItem*)"), ForPC, DestinationItem); }
	void InitItemIcon() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UPrimalItem_Dye.InitItemIcon()")); }

	FLinearColor& DyeColorField() { return *GetNativePointerField<FLinearColor*>(this, ASAAPI_CACHED_FIELD("UPrimalItem_Dye.DyeColor")); }
};
