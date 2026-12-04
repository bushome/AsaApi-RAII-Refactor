#pragma once
#include "BulkForward.h"
#include "USceneComponent.h"

struct UMockDataMeshTrackerComponent : public USceneComponent
{
public:
	UMockDataMeshTrackerComponent() = delete;
	~UMockDataMeshTrackerComponent() = delete;
	UMockDataMeshTrackerComponent(const UMockDataMeshTrackerComponent&) = delete;
	UMockDataMeshTrackerComponent& operator=(const UMockDataMeshTrackerComponent&) = delete;
	static UClass* StaticClass() { return AsaApi::ResolveClass("UMockDataMeshTrackerComponent"); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("UMockDataMeshTrackerComponent"); }

	bool& ScanWorldField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UMockDataMeshTrackerComponent.ScanWorld")); }
	bool& RequestNormalsField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UMockDataMeshTrackerComponent.RequestNormals")); }
	bool& RequestVertexConfidenceField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UMockDataMeshTrackerComponent.RequestVertexConfidence")); }
	EMeshTrackerVertexColorMode& VertexColorModeField() { return *GetNativePointerField<EMeshTrackerVertexColorMode*>(this, ASAAPI_CACHED_FIELD("UMockDataMeshTrackerComponent.VertexColorMode")); }
	TArray<FColor, TSizedDefaultAllocator<32> >& BlockVertexColorsField() { return *GetNativePointerField<TArray<FColor, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("UMockDataMeshTrackerComponent.BlockVertexColors")); }
	FLinearColor& VertexColorFromConfidenceZeroField() { return *GetNativePointerField<FLinearColor*>(this, ASAAPI_CACHED_FIELD("UMockDataMeshTrackerComponent.VertexColorFromConfidenceZero")); }
	FLinearColor& VertexColorFromConfidenceOneField() { return *GetNativePointerField<FLinearColor*>(this, ASAAPI_CACHED_FIELD("UMockDataMeshTrackerComponent.VertexColorFromConfidenceOne")); }
	float& UpdateIntervalField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UMockDataMeshTrackerComponent.UpdateInterval")); }
	FMockDataMeshTrackerImpl*& ImplField() { return *GetNativePointerField<FMockDataMeshTrackerImpl**>(this, ASAAPI_CACHED_FIELD("UMockDataMeshTrackerComponent.Impl")); }
	float& LastUpdateTimeField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UMockDataMeshTrackerComponent.LastUpdateTime")); }
	float& CurrentTimeField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UMockDataMeshTrackerComponent.CurrentTime")); }
	int& UpdateCountField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("UMockDataMeshTrackerComponent.UpdateCount")); }
	int& NumBlocksField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("UMockDataMeshTrackerComponent.NumBlocks")); }
	void BeginDestroy() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UMockDataMeshTrackerComponent.BeginDestroy()")); }
	void TickComponent(float DeltaTime, ELevelTick TickType, FActorComponentTickFunction* ThisTickFunction) { NativeCall<void, float, ELevelTick, FActorComponentTickFunction*>(this, ASAAPI_CACHED_FUNCTION("UMockDataMeshTrackerComponent.TickComponent(float,ELevelTick,FActorComponentTickFunction*)"), DeltaTime, TickType, ThisTickFunction); }
	void UpdateBlock(int BlockIndex) { NativeCall<void, int>(this, ASAAPI_CACHED_FUNCTION("UMockDataMeshTrackerComponent.UpdateBlock(int)"), BlockIndex); }
	void RemoveBlock(int BlockIndex) { NativeCall<void, int>(this, ASAAPI_CACHED_FUNCTION("UMockDataMeshTrackerComponent.RemoveBlock(int)"), BlockIndex); }
	void FinishDestroy() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UMockDataMeshTrackerComponent.FinishDestroy()")); }
};
