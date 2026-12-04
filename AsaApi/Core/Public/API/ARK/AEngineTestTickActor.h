#pragma once
#include "BulkForward.h"
#include "AActor.h"

struct AEngineTestTickActor : public AActor
{
public:
	AEngineTestTickActor() = delete;
	~AEngineTestTickActor() = delete;
	AEngineTestTickActor(const AEngineTestTickActor&) = delete;
	AEngineTestTickActor& operator=(const AEngineTestTickActor&) = delete;
	static UClass* StaticClass() { return AsaApi::ResolveClass("AEngineTestTickActor"); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("AEngineTestTickActor"); }

	int& TickCountField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("AEngineTestTickActor.TickCount")); }
	int& TickOrderField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("AEngineTestTickActor.TickOrder")); }
	bool& bShouldIncrementTickCountField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("AEngineTestTickActor.bShouldIncrementTickCount")); }
	bool& bShouldDoMathField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("AEngineTestTickActor.bShouldDoMath")); }
	float& MathCounterField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("AEngineTestTickActor.MathCounter")); }
	float& MathIncrementField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("AEngineTestTickActor.MathIncrement")); }
	float& MathLimitField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("AEngineTestTickActor.MathLimit")); }
	void ResetState() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AEngineTestTickActor.ResetState()")); }
	void VirtualTick() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AEngineTestTickActor.VirtualTick()")); }
	void DoTick() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AEngineTestTickActor.DoTick()")); }
	void Tick(float DeltaSeconds) { NativeCall<void, float>(this, ASAAPI_CACHED_FUNCTION("AEngineTestTickActor.Tick(float)"), DeltaSeconds); }
};
