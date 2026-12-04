#pragma once


struct FOverlappedFoliageElement
{
	// Fields

	AActor*& HarvestActorField() { return *GetNativePointerField<AActor**>(this, ASAAPI_CACHED_FIELD("FOverlappedFoliageElement.HarvestActor")); }
	UInstancedStaticMeshComponent*& InstancedStaticMeshComponentField() { return *GetNativePointerField<UInstancedStaticMeshComponent**>(this, ASAAPI_CACHED_FIELD("FOverlappedFoliageElement.InstancedStaticMeshComponent")); }
	UPrimalHarvestingComponent*& HarvestingComponentField() { return *GetNativePointerField<UPrimalHarvestingComponent**>(this, ASAAPI_CACHED_FIELD("FOverlappedFoliageElement.HarvestingComponent")); }
	UE::Math::TVector<double>& HarvestLocationField() { return *GetNativePointerField<UE::Math::TVector<double>*>(this, ASAAPI_CACHED_FIELD("FOverlappedFoliageElement.HarvestLocation")); }
	int& HitBodyIndexField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("FOverlappedFoliageElement.HitBodyIndex")); }
	float& MaxHarvestHealthField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FOverlappedFoliageElement.MaxHarvestHealth")); }
	float& CurrentHarvestHealthField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FOverlappedFoliageElement.CurrentHarvestHealth")); }

	// Bitfields

	BitFieldValue<bool, unsigned __int32> bIsUnharvestableField() { return { this, ASAAPI_CACHED_BITFIELD("FOverlappedFoliageElement.bIsUnharvestable") }; }
	BitFieldValue<bool, unsigned __int32> bIsVisibleAndActiveField() { return { this, ASAAPI_CACHED_BITFIELD("FOverlappedFoliageElement.bIsVisibleAndActive") }; }

	// Functions

	static UScriptStruct* StaticStruct() { return FindScriptStruct<FOverlappedFoliageElement>(); }
};