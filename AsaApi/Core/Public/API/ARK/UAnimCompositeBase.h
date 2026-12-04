#pragma once
#include "UEObjectForward.h"
#include "BulkForward.h"
#include "UAnimSequenceBase.h"

class UAnimCompositeBase : public UAnimSequenceBase
{
public:
	UAnimCompositeBase() = delete;
	~UAnimCompositeBase() = delete;
	UAnimCompositeBase(const UAnimCompositeBase&) = delete;
	UAnimCompositeBase& operator=(const UAnimCompositeBase&) = delete;
	static UClass* StaticClass() { return AsaApi::ResolveClass("UAnimCompositeBase"); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("UAnimCompositeBase"); }
	FFrameRate& CommonTargetFrameRateField() { return *GetNativePointerField<FFrameRate*>(this, ASAAPI_CACHED_FIELD("UAnimCompositeBase.CommonTargetFrameRate")); }
	void ExtractRootMotionFromTrack(const FAnimTrack& SlotAnimTrack, float StartTrackPosition, float EndTrackPosition, const FAnimExtractContext& Context, FRootMotionMovementParams& RootMotion) { NativeCall<void, const FAnimTrack&, float, float, const FAnimExtractContext&, FRootMotionMovementParams&>(this, ASAAPI_CACHED_FUNCTION("UAnimCompositeBase.ExtractRootMotionFromTrack(FAnimTrack&,float,float,FAnimExtractContext&,FRootMotionMovementParams&)"), SlotAnimTrack, StartTrackPosition, EndTrackPosition, Context, RootMotion); }
	void PostLoad() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UAnimCompositeBase.PostLoad()")); }
	void InvalidateRecursiveAsset() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UAnimCompositeBase.InvalidateRecursiveAsset()")); }
	void SetCompositeLength(float InLength) { NativeCall<void, float>(this, ASAAPI_CACHED_FUNCTION("UAnimCompositeBase.SetCompositeLength(float)"), InLength); }
};
