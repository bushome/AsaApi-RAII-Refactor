#pragma once
#include "BulkForward.h"
#include "UActorComponent.h"

struct UAIPerceptionStimuliSourceComponent : public UActorComponent
{
public:
	UAIPerceptionStimuliSourceComponent() = delete;
	~UAIPerceptionStimuliSourceComponent() = delete;
	UAIPerceptionStimuliSourceComponent(const UAIPerceptionStimuliSourceComponent&) = delete;
	UAIPerceptionStimuliSourceComponent& operator=(const UAIPerceptionStimuliSourceComponent&) = delete;
	static UClass* StaticClass() { return AsaApi::ResolveClass("UAIPerceptionStimuliSourceComponent"); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("UAIPerceptionStimuliSourceComponent"); }

	BitFieldValue<bool, unsigned __int32> bAutoRegisterAsSource() { return { this, ASAAPI_CACHED_BITFIELD("UAIPerceptionStimuliSourceComponent.bAutoRegisterAsSource")}; }
	BitFieldValue<bool, unsigned __int32> bSuccessfullyRegistered() { return { this, ASAAPI_CACHED_BITFIELD("UAIPerceptionStimuliSourceComponent.bSuccessfullyRegistered")}; }
	void OnRegister() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UAIPerceptionStimuliSourceComponent.OnRegister()")); }
	void RegisterWithPerceptionSystem() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UAIPerceptionStimuliSourceComponent.RegisterWithPerceptionSystem()")); }
};
