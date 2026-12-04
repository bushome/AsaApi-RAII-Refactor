#pragma once
#include "UEObjectForward.h"
#include "BulkForward.h"
#include "UObject.h"

struct UAnimationAsset : public UObject
{
public:
	UAnimationAsset() = delete;
	~UAnimationAsset() = delete;
	UAnimationAsset(const UAnimationAsset&) = delete;
	UAnimationAsset& operator=(const UAnimationAsset&) = delete;
	static UClass* StaticClass() { return AsaApi::ResolveClass("UAnimationAsset"); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("UAnimationAsset"); }
	FGuid& SkeletonGuidField() { return *GetNativePointerField<FGuid*>(this, ASAAPI_CACHED_FIELD("UAnimationAsset.SkeletonGuid")); }
	FGuid& SkeletonVirtualBoneGuidField() { return *GetNativePointerField<FGuid*>(this, ASAAPI_CACHED_FIELD("UAnimationAsset.SkeletonVirtualBoneGuid")); }
	void TickAssetPlayer(FAnimTickRecord& Instance, FAnimNotifyQueue& NotifyQueue, FAnimAssetTickContext& Context) { NativeCall<void, FAnimTickRecord&, FAnimNotifyQueue&, FAnimAssetTickContext&>(this, ASAAPI_CACHED_FUNCTION("UAnimationAsset.TickAssetPlayer(FAnimTickRecord&,FAnimNotifyQueue&,FAnimAssetTickContext&)"), Instance, NotifyQueue, Context); }
	bool IsValidAdditive() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UAnimationAsset.IsValidAdditive()")); }
	void SetSkeleton(USkeleton* NewSkeleton) { NativeCall<void, USkeleton*>(this, ASAAPI_CACHED_FUNCTION("UAnimationAsset.SetSkeleton(USkeleton*)"), NewSkeleton); }
	float GetPlayLength() { return NativeCall<float>(this, ASAAPI_CACHED_FUNCTION("UAnimationAsset.GetPlayLength()")); }
	void Serialize(FArchive& Ar) { NativeCall<void, FArchive&>(this, ASAAPI_CACHED_FUNCTION("UAnimationAsset.Serialize(FArchive&)"), Ar); }
	void PostLoad() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UAnimationAsset.PostLoad()")); }
	TArray<FName, TSizedDefaultAllocator<32> >* GetUniqueMarkerNames() { return NativeCall<TArray<FName, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FUNCTION("UAnimationAsset.GetUniqueMarkerNames()")); }
};
