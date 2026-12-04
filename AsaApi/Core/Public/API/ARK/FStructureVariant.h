#pragma once


struct FStructureVariant
{
	// Fields

	FString& VariantNameField() { return *GetNativePointerField<FString*>(this, ASAAPI_CACHED_FIELD("FStructureVariant.VariantName")); }
	FName& VariantTagField() { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("FStructureVariant.VariantTag")); }
	bool& bUseBPAllowSwitchToVariantField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("FStructureVariant.bUseBPAllowSwitchToVariant")); }
	TSoftObjectPtr<UStaticMesh>& MeshField() { return *GetNativePointerField<TSoftObjectPtr<UStaticMesh>*>(this, ASAAPI_CACHED_FIELD("FStructureVariant.Mesh")); }
	bool& bUseMeshTransformField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("FStructureVariant.bUseMeshTransform")); }
	UE::Math::TTransform<double>& MeshTransformField() { return *GetNativePointerField<UE::Math::TTransform<double>*>(this, ASAAPI_CACHED_FIELD("FStructureVariant.MeshTransform")); }
	TSoftObjectPtr<UGeometryCollection>& DestroyedMeshOverrideField() { return *GetNativePointerField<TSoftObjectPtr<UGeometryCollection>*>(this, ASAAPI_CACHED_FIELD("FStructureVariant.DestroyedMeshOverride")); }
	TArray<FDestructionGeoCollectionInfo, TSizedDefaultAllocator<32> >& DestroyedMeshesOverrideField() { return *GetNativePointerField<TArray<FDestructionGeoCollectionInfo, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("FStructureVariant.DestroyedMeshesOverride")); }
	TSoftObjectPtr<UTexture2D>& VariantIconField() { return *GetNativePointerField<TSoftObjectPtr<UTexture2D>*>(this, ASAAPI_CACHED_FIELD("FStructureVariant.VariantIcon")); }

	// Bitfields

	// Functions

	FStructureVariant& operator=(FStructureVariant* __that) { return NativeCall<FStructureVariant&, FStructureVariant*>(this, ASAAPI_CACHED_FUNCTION("FStructureVariant.operator=(FStructureVariant&&)"), __that); }
	static UScriptStruct* StaticStruct() { return FindScriptStruct<FStructureVariant>(); }
};