#pragma once
#include "BulkForward.h"
#include "AActor.h"

struct ANavLinkProxy : public AActor
{
public:
	ANavLinkProxy() = delete;
	~ANavLinkProxy() = delete;
	ANavLinkProxy(const ANavLinkProxy&) = delete;
	ANavLinkProxy& operator=(const ANavLinkProxy&) = delete;
	static UClass* StaticClass() { return AsaApi::ResolveClass("ANavLinkProxy"); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("ANavLinkProxy"); }

	bool& bSmartLinkIsRelevantField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("ANavLinkProxy.bSmartLinkIsRelevant")); }
	FSmartLinkReachedSignature& OnSmartLinkReachedField() { return *GetNativePointerField<FSmartLinkReachedSignature*>(this, ASAAPI_CACHED_FIELD("ANavLinkProxy.OnSmartLinkReached")); }
	void PostLoad() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("ANavLinkProxy.PostLoad()")); }
	void PostRegisterAllComponents() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("ANavLinkProxy.PostRegisterAllComponents()")); }
	void BeginDestroy() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("ANavLinkProxy.BeginDestroy()")); }
	void NotifySmartLinkReached(UNavLinkCustomComponent* LinkComp, UObject* PathingAgent, const UE::Math::TVector<double>& DestPoint) { NativeCall<void, UNavLinkCustomComponent*, UObject*, const UE::Math::TVector<double>&>(this, ASAAPI_CACHED_FUNCTION("ANavLinkProxy.NotifySmartLinkReached(UNavLinkCustomComponent*,UObject*,UE::Math::TVector<double>&)"), LinkComp, PathingAgent, DestPoint); }
	void GetNavigationData(FNavigationRelevantData& Data) { NativeCall<void, FNavigationRelevantData&>(this, ASAAPI_CACHED_FUNCTION("ANavLinkProxy.GetNavigationData(FNavigationRelevantData&)"), Data); }
	UObject* _getUObject() { return NativeCall<UObject*>(this, ASAAPI_CACHED_FUNCTION("ANavLinkProxy._getUObject()")); }
	void PostInitProperties() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("ANavLinkProxy.PostInitProperties()")); }
	bool IsNavigationRelevant() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("ANavLinkProxy.IsNavigationRelevant()")); }
};
