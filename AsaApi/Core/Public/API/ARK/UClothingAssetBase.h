#pragma once
#include "UEObjectForward.h"
#include "BulkForward.h"
#include "UObject.h"

class UClothingAssetBase : public UObject
{
public:
	UClothingAssetBase() = delete;
	~UClothingAssetBase() = delete;
	UClothingAssetBase(const UClothingAssetBase&) = delete;
	UClothingAssetBase& operator=(const UClothingAssetBase&) = delete;
	static UClass* StaticClass() { return AsaApi::ResolveClass("UClothingAssetBase"); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("UClothingAssetBase"); }
	FGuid& AssetGuidField() { return *GetNativePointerField<FGuid*>(this, ASAAPI_CACHED_FIELD("UClothingAssetBase.AssetGuid")); }
	void PostUpdateAllAssets() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UClothingAssetBase.PostUpdateAllAssets()")); }
	int GetNumLods() { return NativeCall<int>(this, ASAAPI_CACHED_FUNCTION("UClothingAssetBase.GetNumLods()")); }
	bool IsValid() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UClothingAssetBase.IsValid()")); }
	bool IsValidLod(int InLodIndex) { return NativeCall<bool, int>(this, ASAAPI_CACHED_FUNCTION("UClothingAssetBase.IsValidLod(int)"), InLodIndex); }
	void RefreshBoneMapping(USkeletalMesh* InSkelMesh) { NativeCall<void, USkeletalMesh*>(this, ASAAPI_CACHED_FUNCTION("UClothingAssetBase.RefreshBoneMapping(USkeletalMesh*)"), InSkelMesh); }
};
