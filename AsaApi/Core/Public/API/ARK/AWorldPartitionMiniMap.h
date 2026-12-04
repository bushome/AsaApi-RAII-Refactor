#pragma once
#include "BulkForward.h"
#include <API/UE/Math/Box2D.h>
#include "AInfo.h"

struct AWorldPartitionMiniMap : public AInfo
{
public:
	AWorldPartitionMiniMap() = delete;
	~AWorldPartitionMiniMap() = delete;
	AWorldPartitionMiniMap(const AWorldPartitionMiniMap&) = delete;
	AWorldPartitionMiniMap& operator=(const AWorldPartitionMiniMap&) = delete;
	static UClass* StaticClass() { return AsaApi::ResolveClass("AWorldPartitionMiniMap"); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("AWorldPartitionMiniMap"); }

	UE::Math::TBox2<double>& UVOffsetField() { return *GetNativePointerField<UE::Math::TBox2<double>*>(this, ASAAPI_CACHED_FIELD("AWorldPartitionMiniMap.UVOffset")); }
	int& WorldUnitsPerPixelField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("AWorldPartitionMiniMap.WorldUnitsPerPixel")); }
	int& BuilderCellSizeField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("AWorldPartitionMiniMap.BuilderCellSize")); }
	unsigned int& CaptureWarmupFramesField() { return *GetNativePointerField<unsigned int*>(this, ASAAPI_CACHED_FIELD("AWorldPartitionMiniMap.CaptureWarmupFrames")); }
	int& MiniMapTileSize_DEPRECATEDField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("AWorldPartitionMiniMap.MiniMapTileSize_DEPRECATED")); }
	void PostLoad() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AWorldPartitionMiniMap.PostLoad()")); }
	bool IsEditorOnly() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("AWorldPartitionMiniMap.IsEditorOnly()")); }
};
