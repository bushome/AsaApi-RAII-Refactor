#pragma once
#include "BulkForward.h"
#include "UPrimitiveComponent.h"

struct ULandscapeSplinesComponent : public UPrimitiveComponent
{
public:
	ULandscapeSplinesComponent() = delete;
	~ULandscapeSplinesComponent() = delete;
	ULandscapeSplinesComponent(const ULandscapeSplinesComponent&) = delete;
	ULandscapeSplinesComponent& operator=(const ULandscapeSplinesComponent&) = delete;
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("ULandscapeSplinesComponent"); }

	void OnRegister() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("ULandscapeSplinesComponent.OnRegister()")); }
	static UClass* StaticClass() { return AsaApi::ResolveClass("ULandscapeSplinesComponent"); }
	TArray<USplineMeshComponent*, TSizedDefaultAllocator<32> >* GetSplineMeshComponents(TArray<USplineMeshComponent*, TSizedDefaultAllocator<32> >* result) { return NativeCall<TArray<USplineMeshComponent*, TSizedDefaultAllocator<32> >*, TArray<USplineMeshComponent*, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FUNCTION("ULandscapeSplinesComponent.GetSplineMeshComponents()"), result); }
	void CheckSplinesValid() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("ULandscapeSplinesComponent.CheckSplinesValid()")); }
	void PostLoad() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("ULandscapeSplinesComponent.PostLoad()")); }
	void Serialize(FArchive& Ar) { NativeCall<void, FArchive&>(this, ASAAPI_CACHED_FUNCTION("ULandscapeSplinesComponent.Serialize(FArchive&)"), Ar); }
};
