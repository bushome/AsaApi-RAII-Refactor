#pragma once
#include "UEObjectForward.h"
#include "BulkForward.h"
#include "UObject.h"

class UCameraShakePattern : public UObject
{
public:
	UCameraShakePattern() = delete;
	~UCameraShakePattern() = delete;
	UCameraShakePattern(const UCameraShakePattern&) = delete;
	UCameraShakePattern& operator=(const UCameraShakePattern&) = delete;
	static UClass* StaticClass() { return AsaApi::ResolveClass("UCameraShakePattern"); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("UCameraShakePattern"); }
	void GetShakePatternInfoImpl(FCameraShakeInfo& OutInfo) { NativeCall<void, FCameraShakeInfo&>(this, ASAAPI_CACHED_FUNCTION("UCameraShakePattern.GetShakePatternInfoImpl(FCameraShakeInfo&)"), OutInfo); }
	UCameraShakeBase* GetShakeInstance() { return NativeCall<UCameraShakeBase*>(this, ASAAPI_CACHED_FUNCTION("UCameraShakePattern.GetShakeInstance()")); }
	void StopShakePattern(const FCameraShakePatternStopParams& Params) { NativeCall<void, const FCameraShakePatternStopParams&>(this, ASAAPI_CACHED_FUNCTION("UCameraShakePattern.StopShakePattern(FCameraShakePatternStopParams&)"), Params); }
	void StartShakePattern(const FCameraShakePatternStartParams& Params) { NativeCall<void, const FCameraShakePatternStartParams&>(this, ASAAPI_CACHED_FUNCTION("UCameraShakePattern.StartShakePattern(FCameraShakePatternStartParams&)"), Params); }
	void TeardownShakePatternImpl() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UCameraShakePattern.TeardownShakePatternImpl()")); }
	void TeardownShakePattern() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UCameraShakePattern.TeardownShakePattern()")); }
	void ScrubShakePattern(const FCameraShakePatternScrubParams& Params, FCameraShakePatternUpdateResult& OutResult) { NativeCall<void, const FCameraShakePatternScrubParams&, FCameraShakePatternUpdateResult&>(this, ASAAPI_CACHED_FUNCTION("UCameraShakePattern.ScrubShakePattern(FCameraShakePatternScrubParams&,FCameraShakePatternUpdateResult&)"), Params, OutResult); }
	void StopShakePatternImpl(const FCameraShakePatternStopParams& Params) { NativeCall<void, const FCameraShakePatternStopParams&>(this, ASAAPI_CACHED_FUNCTION("UCameraShakePattern.StopShakePatternImpl(FCameraShakePatternStopParams&)"), Params); }
	void StartShakePatternImpl(const FCameraShakePatternStartParams& Params) { NativeCall<void, const FCameraShakePatternStartParams&>(this, ASAAPI_CACHED_FUNCTION("UCameraShakePattern.StartShakePatternImpl(FCameraShakePatternStartParams&)"), Params); }
	bool IsFinished() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UCameraShakePattern.IsFinished()")); }
	void UpdateShakePattern(const FCameraShakePatternUpdateParams& Params, FCameraShakePatternUpdateResult& OutResult) { NativeCall<void, const FCameraShakePatternUpdateParams&, FCameraShakePatternUpdateResult&>(this, ASAAPI_CACHED_FUNCTION("UCameraShakePattern.UpdateShakePattern(FCameraShakePatternUpdateParams&,FCameraShakePatternUpdateResult&)"), Params, OutResult); }
	void GetShakePatternInfo(FCameraShakeInfo& OutInfo) { NativeCall<void, FCameraShakeInfo&>(this, ASAAPI_CACHED_FUNCTION("UCameraShakePattern.GetShakePatternInfo(FCameraShakeInfo&)"), OutInfo); }
	void UpdateShakePatternImpl(const FCameraShakePatternUpdateParams& Params, FCameraShakePatternUpdateResult& OutResult) { NativeCall<void, const FCameraShakePatternUpdateParams&, FCameraShakePatternUpdateResult&>(this, ASAAPI_CACHED_FUNCTION("UCameraShakePattern.UpdateShakePatternImpl(FCameraShakePatternUpdateParams&,FCameraShakePatternUpdateResult&)"), Params, OutResult); }
	bool IsFinishedImpl() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UCameraShakePattern.IsFinishedImpl()")); }
	void ScrubShakePatternImpl(const FCameraShakePatternScrubParams& Params, FCameraShakePatternUpdateResult& OutResult) { NativeCall<void, const FCameraShakePatternScrubParams&, FCameraShakePatternUpdateResult&>(this, ASAAPI_CACHED_FUNCTION("UCameraShakePattern.ScrubShakePatternImpl(FCameraShakePatternScrubParams&,FCameraShakePatternUpdateResult&)"), Params, OutResult); }
};
