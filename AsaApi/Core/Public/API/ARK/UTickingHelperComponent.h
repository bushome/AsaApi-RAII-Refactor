#pragma once
#include "BulkForward.h"
#include "UActorComponent.h"

struct UTickingHelperComponent : public UActorComponent
{
public:
	UTickingHelperComponent() = delete;
	~UTickingHelperComponent() = delete;
	UTickingHelperComponent(const UTickingHelperComponent&) = delete;
	UTickingHelperComponent& operator=(const UTickingHelperComponent&) = delete;
	static UClass* StaticClass() { return AsaApi::ResolveClass("UTickingHelperComponent"); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("UTickingHelperComponent"); }

	FTimeRange& ThrottledTickTimeRangeField() { return *GetNativePointerField<FTimeRange*>(this, ASAAPI_CACHED_FIELD("UTickingHelperComponent.ThrottledTickTimeRange")); }
	bool& bUsePerFrameTickEventsField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UTickingHelperComponent.bUsePerFrameTickEvents")); }
	bool& bUseThrottledTickEventsField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UTickingHelperComponent.bUseThrottledTickEvents")); }
	FTickingHelperDelegate& OnPerFrameTickEventField() { return *GetNativePointerField<FTickingHelperDelegate*>(this, ASAAPI_CACHED_FIELD("UTickingHelperComponent.OnPerFrameTickEvent")); }
	FTickingHelperDelegate& OnThrottledTickEventField() { return *GetNativePointerField<FTickingHelperDelegate*>(this, ASAAPI_CACHED_FIELD("UTickingHelperComponent.OnThrottledTickEvent")); }
	float& CurrentThrottledTickIntervalField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UTickingHelperComponent.CurrentThrottledTickInterval")); }
	double& LastThrottledTickTimeField() { return *GetNativePointerField<double*>(this, ASAAPI_CACHED_FIELD("UTickingHelperComponent.LastThrottledTickTime")); }
	void TickComponent(float DeltaTime, ELevelTick TickType, FActorComponentTickFunction* ThisTickFunction) { NativeCall<void, float, ELevelTick, FActorComponentTickFunction*>(this, ASAAPI_CACHED_FUNCTION("UTickingHelperComponent.TickComponent(float,ELevelTick,FActorComponentTickFunction*)"), DeltaTime, TickType, ThisTickFunction); }
	void SetComponentTickGroup(ETickingGroup NewTickGroup) { NativeCall<void, ETickingGroup>(this, ASAAPI_CACHED_FUNCTION("UTickingHelperComponent.SetComponentTickGroup(ETickingGroup)"), NewTickGroup); }
	void InitializeComponent() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UTickingHelperComponent.InitializeComponent()")); }
	void OnThrottledTick(float DeltaTime) { NativeCall<void, float>(this, ASAAPI_CACHED_FUNCTION("UTickingHelperComponent.OnThrottledTick(float)"), DeltaTime); }
};
