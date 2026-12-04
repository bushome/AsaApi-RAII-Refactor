#pragma once
#include "BulkForward.h"
#include "UInstancedStaticMeshComponent.h"

struct ULiveLinkDataPreviewComponent : public UInstancedStaticMeshComponent
{
public:
	ULiveLinkDataPreviewComponent() = delete;
	~ULiveLinkDataPreviewComponent() = delete;
	ULiveLinkDataPreviewComponent(const ULiveLinkDataPreviewComponent&) = delete;
	ULiveLinkDataPreviewComponent& operator=(const ULiveLinkDataPreviewComponent&) = delete;
	static UClass* StaticClass() { return AsaApi::ResolveClass("ULiveLinkDataPreviewComponent"); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("ULiveLinkDataPreviewComponent"); }

	FLiveLinkSubjectName& SubjectNameField() { return *GetNativePointerField<FLiveLinkSubjectName*>(this, ASAAPI_CACHED_FIELD("ULiveLinkDataPreviewComponent.SubjectName")); }
	bool& bEvaluateLiveLinkField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("ULiveLinkDataPreviewComponent.bEvaluateLiveLink")); }
	bool& bDrawLabelsField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("ULiveLinkDataPreviewComponent.bDrawLabels")); }
	bool& bIsDirtyField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("ULiveLinkDataPreviewComponent.bIsDirty")); }
	TArray<FName, TSizedDefaultAllocator<32> >& MarkerLabelsField() { return *GetNativePointerField<TArray<FName, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("ULiveLinkDataPreviewComponent.MarkerLabels")); }
	FLiveLinkSkeletonStaticData& CachedSkeletonDataField() { return *GetNativePointerField<FLiveLinkSkeletonStaticData*>(this, ASAAPI_CACHED_FIELD("ULiveLinkDataPreviewComponent.CachedSkeletonData")); }
	FLiveLinkAnimationFrameData& CachedAnimationDataField() { return *GetNativePointerField<FLiveLinkAnimationFrameData*>(this, ASAAPI_CACHED_FIELD("ULiveLinkDataPreviewComponent.CachedAnimationData")); }
	UE::Math::TTransform<double>* GetSingleTransform(UE::Math::TTransform<double>* result) { return NativeCall<UE::Math::TTransform<double>*, UE::Math::TTransform<double>*>(this, ASAAPI_CACHED_FUNCTION("ULiveLinkDataPreviewComponent.GetSingleTransform()"), result); }
	TArray<UE::Math::TVector<double>, TSizedDefaultAllocator<32> >* GetLocatorPositions(TArray<UE::Math::TVector<double>, TSizedDefaultAllocator<32> >* result) { return NativeCall<TArray<UE::Math::TVector<double>, TSizedDefaultAllocator<32> >*, TArray<UE::Math::TVector<double>, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FUNCTION("ULiveLinkDataPreviewComponent.GetLocatorPositions()"), result); }
	void OnUnregister() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("ULiveLinkDataPreviewComponent.OnUnregister()")); }
	void CacheSkeletalAnimationData(const FLiveLinkSkeletonStaticData* InStaticData, const FLiveLinkAnimationFrameData* InFrameData) { NativeCall<void, const FLiveLinkSkeletonStaticData*, const FLiveLinkAnimationFrameData*>(this, ASAAPI_CACHED_FUNCTION("ULiveLinkDataPreviewComponent.CacheSkeletalAnimationData(FLiveLinkSkeletonStaticData*,FLiveLinkAnimationFrameData*)"), InStaticData, InFrameData); }
	void OnRegister() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("ULiveLinkDataPreviewComponent.OnRegister()")); }
	void TickComponent(float DeltaTime, ELevelTick TickType, FActorComponentTickFunction* ThisTickFunction) { NativeCall<void, float, ELevelTick, FActorComponentTickFunction*>(this, ASAAPI_CACHED_FUNCTION("ULiveLinkDataPreviewComponent.TickComponent(float,ELevelTick,FActorComponentTickFunction*)"), DeltaTime, TickType, ThisTickFunction); }
	void CreateInstances() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("ULiveLinkDataPreviewComponent.CreateInstances()")); }
};
