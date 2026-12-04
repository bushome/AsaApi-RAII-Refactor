#pragma once
#include "BulkForward.h"
#include "UPathFollowingComponent.h"

struct UGridPathFollowingComponent : public UPathFollowingComponent
{
public:
	UGridPathFollowingComponent() = delete;
	~UGridPathFollowingComponent() = delete;
	UGridPathFollowingComponent(const UGridPathFollowingComponent&) = delete;
	UGridPathFollowingComponent& operator=(const UGridPathFollowingComponent&) = delete;
	static UClass* StaticClass() { return AsaApi::ResolveClass("UGridPathFollowingComponent"); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("UGridPathFollowingComponent"); }

	int& ActiveGridIdxField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("UGridPathFollowingComponent.ActiveGridIdx")); }
	int& ActiveGridIdField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("UGridPathFollowingComponent.ActiveGridId")); }
	TArray<UE::Math::TVector<double>, TSizedDefaultAllocator<32> >& GridPathPointsField() { return *GetNativePointerField<TArray<UE::Math::TVector<double>, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("UGridPathFollowingComponent.GridPathPoints")); }
	int& GridMoveSegmentEndIndexField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("UGridPathFollowingComponent.GridMoveSegmentEndIndex")); }
	int& MoveSegmentStartIndexOffGridField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("UGridPathFollowingComponent.MoveSegmentStartIndexOffGrid")); }
	BitFieldValue<bool, unsigned __int32> bIsPathEndInsideGrid() { return { this, ASAAPI_CACHED_BITFIELD("UGridPathFollowingComponent.bIsPathEndInsideGrid")}; }
	BitFieldValue<bool, unsigned __int32> bHasGridPath() { return { this, ASAAPI_CACHED_BITFIELD("UGridPathFollowingComponent.bHasGridPath")}; }
	void UpdateActiveGrid(const UE::Math::TVector<double>& CurrentLocation) { NativeCall<void, const UE::Math::TVector<double>&>(this, ASAAPI_CACHED_FUNCTION("UGridPathFollowingComponent.UpdateActiveGrid(UE::Math::TVector<double>&)"), CurrentLocation); }
	void Initialize() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UGridPathFollowingComponent.Initialize()")); }
	void Reset() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UGridPathFollowingComponent.Reset()")); }
	void OnPathUpdated() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UGridPathFollowingComponent.OnPathUpdated()")); }
	void UpdatePathSegment() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UGridPathFollowingComponent.UpdatePathSegment()")); }
};
