#pragma once
#include "BulkForward.h"
#include "UInstancedStaticMeshComponent.h"

struct ULiveLinkMarkerVisualizer : public UInstancedStaticMeshComponent
{
public:
	ULiveLinkMarkerVisualizer() = delete;
	~ULiveLinkMarkerVisualizer() = delete;
	ULiveLinkMarkerVisualizer(const ULiveLinkMarkerVisualizer&) = delete;
	ULiveLinkMarkerVisualizer& operator=(const ULiveLinkMarkerVisualizer&) = delete;
	static UClass* StaticClass() { return AsaApi::ResolveClass("ULiveLinkMarkerVisualizer"); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("ULiveLinkMarkerVisualizer"); }

	FLiveLinkSubjectName& LiveLinkSubjectField() { return *GetNativePointerField<FLiveLinkSubjectName*>(this, ASAAPI_CACHED_FIELD("ULiveLinkMarkerVisualizer.LiveLinkSubject")); }
	bool& bEvaluateLiveLinkField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("ULiveLinkMarkerVisualizer.bEvaluateLiveLink")); }
	bool& bDrawLabelsField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("ULiveLinkMarkerVisualizer.bDrawLabels")); }
	TArray<FName, TSizedDefaultAllocator<32> >& MarkerLabelsField() { return *GetNativePointerField<TArray<FName, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("ULiveLinkMarkerVisualizer.MarkerLabels")); }
	void OnRegister() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("ULiveLinkMarkerVisualizer.OnRegister()")); }
	void TickComponent(float DeltaTime, ELevelTick TickType, FActorComponentTickFunction* ThisTickFunction) { NativeCall<void, float, ELevelTick, FActorComponentTickFunction*>(this, ASAAPI_CACHED_FUNCTION("ULiveLinkMarkerVisualizer.TickComponent(float,ELevelTick,FActorComponentTickFunction*)"), DeltaTime, TickType, ThisTickFunction); }
	void OnUnregister() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("ULiveLinkMarkerVisualizer.OnUnregister()")); }
};
