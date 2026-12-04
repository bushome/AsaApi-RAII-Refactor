#pragma once
#include "BulkForward.h"
#include "UHoudiniAssetComponent.h"

struct UHoudiniNodeSyncComponent : public UHoudiniAssetComponent
{
public:
	UHoudiniNodeSyncComponent() = delete;
	~UHoudiniNodeSyncComponent() = delete;
	UHoudiniNodeSyncComponent(const UHoudiniNodeSyncComponent&) = delete;
	UHoudiniNodeSyncComponent& operator=(const UHoudiniNodeSyncComponent&) = delete;
	static UClass* StaticClass() { return AsaApi::ResolveClass("UHoudiniNodeSyncComponent"); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("UHoudiniNodeSyncComponent"); }

	FString& FetchMessageField() { return *GetNativePointerField<FString*>(this, ASAAPI_CACHED_FIELD("UHoudiniNodeSyncComponent.FetchMessage")); }
	FString& FetchNodePathField() { return *GetNativePointerField<FString*>(this, ASAAPI_CACHED_FIELD("UHoudiniNodeSyncComponent.FetchNodePath")); }
	bool& bLiveSyncEnabledField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UHoudiniNodeSyncComponent.bLiveSyncEnabled")); }
	bool CanDeleteHoudiniNodes() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UHoudiniNodeSyncComponent.CanDeleteHoudiniNodes()")); }
	FString* GetHoudiniAssetName(FString* result) { return NativeCall<FString*, FString*>(this, ASAAPI_CACHED_FUNCTION("UHoudiniNodeSyncComponent.GetHoudiniAssetName()"), result); }
	bool IsValidComponent() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UHoudiniNodeSyncComponent.IsValidComponent()")); }
};
