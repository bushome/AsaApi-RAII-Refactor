#pragma once
#include "BulkForward.h"
#include "AActor.h"

struct ATestMovieSceneArrayPropertiesActor : public AActor
{
public:
	ATestMovieSceneArrayPropertiesActor() = delete;
	~ATestMovieSceneArrayPropertiesActor() = delete;
	ATestMovieSceneArrayPropertiesActor(const ATestMovieSceneArrayPropertiesActor&) = delete;
	ATestMovieSceneArrayPropertiesActor& operator=(const ATestMovieSceneArrayPropertiesActor&) = delete;
	static UClass* StaticClass() { return AsaApi::ResolveClass("ATestMovieSceneArrayPropertiesActor"); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("ATestMovieSceneArrayPropertiesActor"); }

	bool& TestBoolField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("ATestMovieSceneArrayPropertiesActor.TestBool")); }
	int& TestInt32Field() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("ATestMovieSceneArrayPropertiesActor.TestInt32")); }
	UE::Math::TVector<double>& TestVectorField() { return *GetNativePointerField<UE::Math::TVector<double>*>(this, ASAAPI_CACHED_FIELD("ATestMovieSceneArrayPropertiesActor.TestVector")); }
	TArray<float, TSizedDefaultAllocator<32> >& MultipleFloatsField() { return *GetNativePointerField<TArray<float, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("ATestMovieSceneArrayPropertiesActor.MultipleFloats")); }
	FTestMovieSceneStruct& SingleStructField() { return *GetNativePointerField<FTestMovieSceneStruct*>(this, ASAAPI_CACHED_FIELD("ATestMovieSceneArrayPropertiesActor.SingleStruct")); }
	FInstancedStruct& SingleInstancedStructField() { return *GetNativePointerField<FInstancedStruct*>(this, ASAAPI_CACHED_FIELD("ATestMovieSceneArrayPropertiesActor.SingleInstancedStruct")); }
	float& TestSetterFloatField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("ATestMovieSceneArrayPropertiesActor.TestSetterFloat")); }
	int& NumSetTestSetterFloatCallsField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("ATestMovieSceneArrayPropertiesActor.NumSetTestSetterFloatCalls")); }
};
