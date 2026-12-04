#pragma once
#include "BulkForward.h"
#include "UMassProcessor.h"

struct UPrimalTransformUpdateMassProcessor : public UMassProcessor
{
public:
	UPrimalTransformUpdateMassProcessor() = delete;
	~UPrimalTransformUpdateMassProcessor() = delete;
	UPrimalTransformUpdateMassProcessor(const UPrimalTransformUpdateMassProcessor&) = delete;
	UPrimalTransformUpdateMassProcessor& operator=(const UPrimalTransformUpdateMassProcessor&) = delete;
	static UClass* StaticClass() { return AsaApi::ResolveClass("UPrimalTransformUpdateMassProcessor"); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("UPrimalTransformUpdateMassProcessor"); }

	bool& OddsField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UPrimalTransformUpdateMassProcessor.Odds")); }
	FMassEntityQuery& QueryField() { return *GetNativePointerField<FMassEntityQuery*>(this, ASAAPI_CACHED_FIELD("UPrimalTransformUpdateMassProcessor.Query")); }
	void Execute(FMassEntityManager& EntityManager, FMassExecutionContext& Context) { NativeCall<void, FMassEntityManager&, FMassExecutionContext&>(this, ASAAPI_CACHED_FUNCTION("UPrimalTransformUpdateMassProcessor.Execute(FMassEntityManager&,FMassExecutionContext&)"), EntityManager, Context); }
};
