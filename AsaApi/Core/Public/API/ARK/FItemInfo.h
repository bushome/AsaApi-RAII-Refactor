#pragma once


struct FItemInfo
{
	// Fields

	TBitArray<FDefaultBitArrayAllocator>& NeedsVerticalWireField() { return *GetNativePointerField<TBitArray<FDefaultBitArrayAllocator>*>(this, ASAAPI_CACHED_FIELD("FItemInfo.NeedsVerticalWire")); }
	int& ParentIndexField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("FItemInfo.ParentIndex")); }

	// Bitfields

	BitFieldValue<bool, unsigned __int32> bHasChildren() { return { this, ASAAPI_CACHED_BITFIELD("FItemInfo.bHasChildren") }; }
	BitFieldValue<bool, unsigned __int32> bIsLastChild() { return { this, ASAAPI_CACHED_BITFIELD("FItemInfo.bIsLastChild") }; }

	// Functions
};