#pragma once
#include "UEObjectForward.h"
#include "BulkForward.h"
#include "UObject.h"

class USubUVAnimation : public UObject
{
public:
	USubUVAnimation() = delete;
	~USubUVAnimation() = delete;
	USubUVAnimation(const USubUVAnimation&) = delete;
	USubUVAnimation& operator=(const USubUVAnimation&) = delete;
	static UClass* StaticClass() { return AsaApi::ResolveClass("USubUVAnimation"); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("USubUVAnimation"); }
	int& SubImages_HorizontalField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("USubUVAnimation.SubImages_Horizontal")); }
	int& SubImages_VerticalField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("USubUVAnimation.SubImages_Vertical")); }
	float& AlphaThresholdField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("USubUVAnimation.AlphaThreshold")); }
	FSubUVDerivedData& DerivedDataField() { return *GetNativePointerField<FSubUVDerivedData*>(this, ASAAPI_CACHED_FIELD("USubUVAnimation.DerivedData")); }
	FRenderCommandFence& ReleaseFenceField() { return *GetNativePointerField<FRenderCommandFence*>(this, ASAAPI_CACHED_FIELD("USubUVAnimation.ReleaseFence")); }
	FSubUVBoundingGeometryBuffer*& BoundingGeometryBufferField() { return *GetNativePointerField<FSubUVBoundingGeometryBuffer**>(this, ASAAPI_CACHED_FIELD("USubUVAnimation.BoundingGeometryBuffer")); }
	bool IsReadyForFinishDestroy() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("USubUVAnimation.IsReadyForFinishDestroy()")); }
	void BeginDestroy() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("USubUVAnimation.BeginDestroy()")); }
	void PostInitProperties() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("USubUVAnimation.PostInitProperties()")); }
	void PostLoad() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("USubUVAnimation.PostLoad()")); }
	void Serialize(FArchive& Ar) { NativeCall<void, FArchive&>(this, ASAAPI_CACHED_FUNCTION("USubUVAnimation.Serialize(FArchive&)"), Ar); }
	void FinishDestroy() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("USubUVAnimation.FinishDestroy()")); }
};
