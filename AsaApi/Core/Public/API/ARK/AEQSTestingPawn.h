#pragma once
#include "BulkForward.h"
#include "ACharacter.h"

struct AEQSTestingPawn : public ACharacter
{
public:
	AEQSTestingPawn() = delete;
	~AEQSTestingPawn() = delete;
	AEQSTestingPawn(const AEQSTestingPawn&) = delete;
	AEQSTestingPawn& operator=(const AEQSTestingPawn&) = delete;
	static UClass* StaticClass() { return AsaApi::ResolveClass("AEQSTestingPawn"); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("AEQSTestingPawn"); }

	float& TimeLimitPerStepField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("AEQSTestingPawn.TimeLimitPerStep")); }
	int& StepToDebugDrawField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("AEQSTestingPawn.StepToDebugDraw")); }
	EEnvQueryHightlightMode& HighlightModeField() { return *GetNativePointerField<EEnvQueryHightlightMode*>(this, ASAAPI_CACHED_FIELD("AEQSTestingPawn.HighlightMode")); }
	TEnumAsByte<EEnvQueryRunMode::Type>& QueryingModeField() { return *GetNativePointerField<TEnumAsByte<EEnvQueryRunMode::Type>*>(this, ASAAPI_CACHED_FIELD("AEQSTestingPawn.QueryingMode")); }
	FNavAgentProperties& NavAgentPropertiesField() { return *GetNativePointerField<FNavAgentProperties*>(this, ASAAPI_CACHED_FIELD("AEQSTestingPawn.NavAgentProperties")); }
	BitFieldValue<bool, unsigned __int32> bDrawLabels() { return { this, ASAAPI_CACHED_BITFIELD("AEQSTestingPawn.bDrawLabels")}; }
	BitFieldValue<bool, unsigned __int32> bDrawFailedItems() { return { this, ASAAPI_CACHED_BITFIELD("AEQSTestingPawn.bDrawFailedItems")}; }
	BitFieldValue<bool, unsigned __int32> bReRunQueryOnlyOnFinishedMove() { return { this, ASAAPI_CACHED_BITFIELD("AEQSTestingPawn.bReRunQueryOnlyOnFinishedMove")}; }
	BitFieldValue<bool, unsigned __int32> bShouldBeVisibleInGame() { return { this, ASAAPI_CACHED_BITFIELD("AEQSTestingPawn.bShouldBeVisibleInGame")}; }
	BitFieldValue<bool, unsigned __int32> bTickDuringGame() { return { this, ASAAPI_CACHED_BITFIELD("AEQSTestingPawn.bTickDuringGame")}; }
	BitFieldValue<bool, unsigned __int32> bRunQueryOnSelectionChanged() { return { this, ASAAPI_CACHED_BITFIELD("AEQSTestingPawn.bRunQueryOnSelectionChanged")}; }
	const FEnvQueryInstance* GetQueryInstance() { return NativeCall<const FEnvQueryInstance*>(this, ASAAPI_CACHED_FUNCTION("AEQSTestingPawn.GetQueryInstance()")); }
	UObject* _getUObject() { return NativeCall<UObject*>(this, ASAAPI_CACHED_FUNCTION("AEQSTestingPawn._getUObject()")); }
	void TickActor(float DeltaTime, ELevelTick TickType, FActorTickFunction& ThisTickFunction) { NativeCall<void, float, ELevelTick, FActorTickFunction&>(this, ASAAPI_CACHED_FUNCTION("AEQSTestingPawn.TickActor(float,ELevelTick,FActorTickFunction&)"), DeltaTime, TickType, ThisTickFunction); }
	void MakeOneStep() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AEQSTestingPawn.MakeOneStep()")); }
	const FEnvQueryResult* GetQueryResult() { return NativeCall<const FEnvQueryResult*>(this, ASAAPI_CACHED_FUNCTION("AEQSTestingPawn.GetQueryResult()")); }
	float GetHighlightRangePct() { return NativeCall<float>(this, ASAAPI_CACHED_FUNCTION("AEQSTestingPawn.GetHighlightRangePct()")); }
	void Reset() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AEQSTestingPawn.Reset()")); }
	static void AddReferencedObjects(UObject* InThis, FReferenceCollector& Collector) { NativeCall<void, UObject*, FReferenceCollector&>(nullptr, ASAAPI_CACHED_FUNCTION("AEQSTestingPawn.AddReferencedObjects(UObject*,FReferenceCollector&)"), InThis, Collector); }
	const FNavAgentProperties& GetNavAgentPropertiesRef() { return NativeCall<const FNavAgentProperties&>(this, ASAAPI_CACHED_FUNCTION("AEQSTestingPawn.GetNavAgentPropertiesRef()")); }
	bool GetShouldDebugDrawLabels() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("AEQSTestingPawn.GetShouldDebugDrawLabels()")); }
	bool GetShouldDrawFailedItems() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("AEQSTestingPawn.GetShouldDrawFailedItems()")); }
	void PostLoad() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AEQSTestingPawn.PostLoad()")); }
};
