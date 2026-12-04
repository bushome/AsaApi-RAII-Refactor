#pragma once
#include "BulkForward.h"
#include "UNavRelevantComponent.h"

struct UNavModifierComponent : public UNavRelevantComponent
{
public:
	UNavModifierComponent() = delete;
	~UNavModifierComponent() = delete;
	UNavModifierComponent(const UNavModifierComponent&) = delete;
	UNavModifierComponent& operator=(const UNavModifierComponent&) = delete;
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("UNavModifierComponent"); }

	UE::Math::TVector<double>& FailsafeExtentField() { return *GetNativePointerField<UE::Math::TVector<double>*>(this, ASAAPI_CACHED_FIELD("UNavModifierComponent.FailsafeExtent")); }
	ENavigationDataResolution& NavMeshResolutionField() { return *GetNativePointerField<ENavigationDataResolution*>(this, ASAAPI_CACHED_FIELD("UNavModifierComponent.NavMeshResolution")); }
	FDelegateHandle& TransformUpdateHandleField() { return *GetNativePointerField<FDelegateHandle*>(this, ASAAPI_CACHED_FIELD("UNavModifierComponent.TransformUpdateHandle")); }
	BitFieldValue<bool, unsigned char> bIncludeAgentHeight() { return { this, ASAAPI_CACHED_BITFIELD("UNavModifierComponent.bIncludeAgentHeight")}; }
	void OnRegister() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UNavModifierComponent.OnRegister()")); }
	void OnUnregister() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UNavModifierComponent.OnUnregister()")); }
	void GetNavigationData(FNavigationRelevantData& Data) { NativeCall<void, FNavigationRelevantData&>(this, ASAAPI_CACHED_FUNCTION("UNavModifierComponent.GetNavigationData(FNavigationRelevantData&)"), Data); }
	void CalculateBounds() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UNavModifierComponent.CalculateBounds()")); }
	static UClass* StaticClass() { return AsaApi::ResolveClass("UNavModifierComponent"); }
	void CalcAndCacheBounds() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UNavModifierComponent.CalcAndCacheBounds()")); }
};
