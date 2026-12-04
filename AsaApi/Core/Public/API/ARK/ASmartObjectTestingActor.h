#pragma once
#include "BulkForward.h"
#include "AActor.h"

struct ASmartObjectTestingActor : public AActor
{
public:
	ASmartObjectTestingActor() = delete;
	~ASmartObjectTestingActor() = delete;
	ASmartObjectTestingActor(const ASmartObjectTestingActor&) = delete;
	ASmartObjectTestingActor& operator=(const ASmartObjectTestingActor&) = delete;
	static UClass* StaticClass() { return AsaApi::ResolveClass("ASmartObjectTestingActor"); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("ASmartObjectTestingActor"); }

	bool& bRunTestsEachFrameField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("ASmartObjectTestingActor.bRunTestsEachFrame")); }
	void RunTests() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("ASmartObjectTestingActor.RunTests()")); }
	void Tick(float DeltaTime) { NativeCall<void, float>(this, ASAAPI_CACHED_FUNCTION("ASmartObjectTestingActor.Tick(float)"), DeltaTime); }
	bool ShouldTickIfViewportsOnly() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("ASmartObjectTestingActor.ShouldTickIfViewportsOnly()")); }
	void PostRegisterAllComponents() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("ASmartObjectTestingActor.PostRegisterAllComponents()")); }
};
