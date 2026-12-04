#pragma once
#include "BulkForward.h"
#include "APartitionActor.h"

struct APCGPartitionActor : public APartitionActor
{
public:
	APCGPartitionActor() = delete;
	~APCGPartitionActor() = delete;
	APCGPartitionActor(const APCGPartitionActor&) = delete;
	APCGPartitionActor& operator=(const APCGPartitionActor&) = delete;
	static UClass* StaticClass() { return AsaApi::ResolveClass("APCGPartitionActor"); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("APCGPartitionActor"); }

	FGuid& PCGGuidField() { return *GetNativePointerField<FGuid*>(this, ASAAPI_CACHED_FIELD("APCGPartitionActor.PCGGuid")); }
	unsigned int& PCGGridSizeField() { return *GetNativePointerField<unsigned int*>(this, ASAAPI_CACHED_FIELD("APCGPartitionActor.PCGGridSize")); }
	bool& bUse2DGridField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("APCGPartitionActor.bUse2DGrid")); }
	unsigned int& RuntimeGridDescriptorHashField() { return *GetNativePointerField<unsigned int*>(this, ASAAPI_CACHED_FIELD("APCGPartitionActor.RuntimeGridDescriptorHash")); }
	bool& bIsRegisteredField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("APCGPartitionActor.bIsRegistered")); }
	bool& bIsRuntimeGeneratedField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("APCGPartitionActor.bIsRuntimeGenerated")); }
	bool& bWasPostCreatedLoadedField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("APCGPartitionActor.bWasPostCreatedLoaded")); }
	void PostUnregisterAllComponents() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APCGPartitionActor.PostUnregisterAllComponents()")); }
	void RemapGraphInstance(const UPCGComponent* OldOriginalComponent, UPCGComponent* NewOriginalComponent) { NativeCall<void, const UPCGComponent*, UPCGComponent*>(this, ASAAPI_CACHED_FUNCTION("APCGPartitionActor.RemapGraphInstance(UPCGComponent*,UPCGComponent*)"), OldOriginalComponent, NewOriginalComponent); }
	void EndPlay(EEndPlayReason::Type EndPlayReason) { NativeCall<void, EEndPlayReason::Type>(this, ASAAPI_CACHED_FUNCTION("APCGPartitionActor.EndPlay(EEndPlayReason::Type)"), EndPlayReason); }
	void PostCreation(const FPCGGridDescriptor& GridDescriptor) { NativeCall<void, const FPCGGridDescriptor&>(this, ASAAPI_CACHED_FUNCTION("APCGPartitionActor.PostCreation(FPCGGridDescriptor&)"), GridDescriptor); }
	void PostLoad() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APCGPartitionActor.PostLoad()")); }
	bool RemoveGraphInstance(UPCGComponent* OriginalComponent) { return NativeCall<bool, UPCGComponent*>(this, ASAAPI_CACHED_FUNCTION("APCGPartitionActor.RemoveGraphInstance(UPCGComponent*)"), OriginalComponent); }
	bool Teleport(const UE::Math::TVector<double>& NewLocation) { return NativeCall<bool, const UE::Math::TVector<double>&>(this, ASAAPI_CACHED_FUNCTION("APCGPartitionActor.Teleport(UE::Math::TVector<double>&)"), NewLocation); }
	UPCGComponent* GetOriginalComponent(const UPCGComponent* LocalComponent) { return NativeCall<UPCGComponent*, const UPCGComponent*>(this, ASAAPI_CACHED_FUNCTION("APCGPartitionActor.GetOriginalComponent(UPCGComponent*)"), LocalComponent); }
	bool HasLocalPCGComponents() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("APCGPartitionActor.HasLocalPCGComponents()")); }
	void Serialize(FArchive& Ar) { NativeCall<void, FArchive&>(this, ASAAPI_CACHED_FUNCTION("APCGPartitionActor.Serialize(FArchive&)"), Ar); }
	void BeginDestroy() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APCGPartitionActor.BeginDestroy()")); }
	void GetActorBounds(bool bOnlyCollidingComponents, UE::Math::TVector<double>& Origin, UE::Math::TVector<double>& BoxExtent, bool bIncludeFromChildActors) { NativeCall<void, bool, UE::Math::TVector<double>&, UE::Math::TVector<double>&, bool>(this, ASAAPI_CACHED_FUNCTION("APCGPartitionActor.GetActorBounds(bool,UE::Math::TVector<double>&,UE::Math::TVector<double>&,bool)"), bOnlyCollidingComponents, Origin, BoxExtent, bIncludeFromChildActors); }
	UPCGComponent* GetLocalComponent(const UPCGComponent* OriginalComponent, bool bRebuildMappingOnNullEntries) { return NativeCall<UPCGComponent*, const UPCGComponent*, bool>(this, ASAAPI_CACHED_FUNCTION("APCGPartitionActor.GetLocalComponent(UPCGComponent*,bool)"), OriginalComponent, bRebuildMappingOnNullEntries); }
	UPCGComponent* GetLocalComponent(const UPCGComponent* OriginalComponent) { return NativeCall<UPCGComponent*, const UPCGComponent*>(this, ASAAPI_CACHED_FUNCTION("APCGPartitionActor.GetLocalComponent(UPCGComponent*)"), OriginalComponent); }
	void RemoveLocalComponent(UPCGComponent* LocalComponent) { NativeCall<void, UPCGComponent*>(this, ASAAPI_CACHED_FUNCTION("APCGPartitionActor.RemoveLocalComponent(UPCGComponent*)"), LocalComponent); }
	void RebuildOriginalToLocal() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APCGPartitionActor.RebuildOriginalToLocal()")); }
	void AddGraphInstance(UPCGComponent* OriginalComponent) { NativeCall<void, UPCGComponent*>(this, ASAAPI_CACHED_FUNCTION("APCGPartitionActor.AddGraphInstance(UPCGComponent*)"), OriginalComponent); }
	void BeginPlay() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APCGPartitionActor.BeginPlay()")); }
	void UnregisterPCG() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APCGPartitionActor.UnregisterPCG()")); }
	void PostRegisterAllComponents() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APCGPartitionActor.PostRegisterAllComponents()")); }
	bool CleanupDeadGraphInstancesInternal(bool bCleanupTest, TArray<UPCGComponent*, TSizedDefaultAllocator<32> >* OutRemovedLocalComponents) { return NativeCall<bool, bool, TArray<UPCGComponent*, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FUNCTION("APCGPartitionActor.CleanupDeadGraphInstancesInternal(bool,TArray<UPCGComponent*,TSizedDefaultAllocator<32>>*)"), bCleanupTest, OutRemovedLocalComponents); }
};
