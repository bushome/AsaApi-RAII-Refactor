#pragma once
#include "BulkForward.h"
#include "UContextMenuItem.h"

struct UContextMenuItem_CosmeticEntry : public UContextMenuItem
{
public:
	UContextMenuItem_CosmeticEntry() = delete;
	~UContextMenuItem_CosmeticEntry() = delete;
	UContextMenuItem_CosmeticEntry(const UContextMenuItem_CosmeticEntry&) = delete;
	UContextMenuItem_CosmeticEntry& operator=(const UContextMenuItem_CosmeticEntry&) = delete;
	static UClass* StaticClass() { return AsaApi::ResolveClass("UContextMenuItem_CosmeticEntry"); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("UContextMenuItem_CosmeticEntry"); }

	FItemNetID& TargetItemIDField() { return *GetNativePointerField<FItemNetID*>(this, ASAAPI_CACHED_FIELD("UContextMenuItem_CosmeticEntry.TargetItemID")); }
	__int64& CosmeticModIDField() { return *GetNativePointerField<__int64*>(this, ASAAPI_CACHED_FIELD("UContextMenuItem_CosmeticEntry.CosmeticModID")); }
	int& CosmeticVariantIDField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("UContextMenuItem_CosmeticEntry.CosmeticVariantID")); }
	UImage*& ImageContainerField() { return *GetNativePointerField<UImage**>(this, ASAAPI_CACHED_FIELD("UContextMenuItem_CosmeticEntry.ImageContainer")); }
	void InternalRefresh() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UContextMenuItem_CosmeticEntry.InternalRefresh()")); }
	void SetImage(UTexture2D* Image) { NativeCall<void, UTexture2D*>(this, ASAAPI_CACHED_FUNCTION("UContextMenuItem_CosmeticEntry.SetImage(UTexture2D*)"), Image); }
};
