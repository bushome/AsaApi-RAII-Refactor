#pragma once
#include "BulkForward.h"
#include "UPrimitiveComponent.h"

struct UMRMeshComponent : public UPrimitiveComponent
{
public:
	UMRMeshComponent() = delete;
	~UMRMeshComponent() = delete;
	UMRMeshComponent(const UMRMeshComponent&) = delete;
	UMRMeshComponent& operator=(const UMRMeshComponent&) = delete;
	static UClass* StaticClass() { return AsaApi::ResolveClass("UMRMeshComponent"); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("UMRMeshComponent"); }

	bool& bCreateMeshProxySectionsField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UMRMeshComponent.bCreateMeshProxySections")); }
	bool& bUpdateNavMeshOnMeshUpdateField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UMRMeshComponent.bUpdateNavMeshOnMeshUpdate")); }
	bool& bNavMeshUpdateSuggestedField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UMRMeshComponent.bNavMeshUpdateSuggested")); }
	bool& bNeverCreateCollisionMeshField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UMRMeshComponent.bNeverCreateCollisionMesh")); }
	bool& bUseAsyncCookingField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UMRMeshComponent.bUseAsyncCooking")); }
	bool& bConnectedField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UMRMeshComponent.bConnected")); }
	bool& bEnableOcclusionField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UMRMeshComponent.bEnableOcclusion")); }
	bool& bUseWireframeField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UMRMeshComponent.bUseWireframe")); }
	FLinearColor& WireframeColorField() { return *GetNativePointerField<FLinearColor*>(this, ASAAPI_CACHED_FIELD("UMRMeshComponent.WireframeColor")); }
	TArray<unsigned __int64, TSizedDefaultAllocator<32> >& BodyIdsField() { return *GetNativePointerField<TArray<unsigned __int64, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("UMRMeshComponent.BodyIds")); }
	void SuggestNavMeshUpdate() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UMRMeshComponent.SuggestNavMeshUpdate()")); }
	void ClearAllBrickData_Internal() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UMRMeshComponent.ClearAllBrickData_Internal()")); }
	void SetCollisionProfileName(FName InCollisionProfileName, bool bUpdateOverlaps) { NativeCall<void, FName, bool>(this, ASAAPI_CACHED_FUNCTION("UMRMeshComponent.SetCollisionProfileName(FName,bool)"), InCollisionProfileName, bUpdateOverlaps); }
	FPrimitiveSceneProxy* CreateSceneProxy() { return NativeCall<FPrimitiveSceneProxy*>(this, ASAAPI_CACHED_FUNCTION("UMRMeshComponent.CreateSceneProxy()")); }
	void BeginPlay() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UMRMeshComponent.BeginPlay()")); }
	bool DoCustomNavigableGeometryExport(FNavigableGeometryExport& GeomExport) { return NativeCall<bool, FNavigableGeometryExport&>(this, ASAAPI_CACHED_FUNCTION("UMRMeshComponent.DoCustomNavigableGeometryExport(FNavigableGeometryExport&)"), GeomExport); }
	void GetUsedMaterials(TArray<UMaterialInterface*, TSizedDefaultAllocator<32> >& OutMaterials, bool bGetDebugMaterials) { NativeCall<void, TArray<UMaterialInterface*, TSizedDefaultAllocator<32> >&, bool>(this, ASAAPI_CACHED_FUNCTION("UMRMeshComponent.GetUsedMaterials(TArray<UMaterialInterface*,TSizedDefaultAllocator<32>>&,bool)"), OutMaterials, bGetDebugMaterials); }
	void SetCollisionResponseToChannel(ECollisionChannel Channel, ECollisionResponse NewResponse) { NativeCall<void, ECollisionChannel, ECollisionResponse>(this, ASAAPI_CACHED_FUNCTION("UMRMeshComponent.SetCollisionResponseToChannel(ECollisionChannel,ECollisionResponse)"), Channel, NewResponse); }
	void EndPlay(EEndPlayReason::Type EndPlayReason) { NativeCall<void, EEndPlayReason::Type>(this, ASAAPI_CACHED_FUNCTION("UMRMeshComponent.EndPlay(EEndPlayReason::Type)"), EndPlayReason); }
	void SetMaterial(int ElementIndex, UMaterialInterface* InMaterial) { NativeCall<void, int, UMaterialInterface*>(this, ASAAPI_CACHED_FUNCTION("UMRMeshComponent.SetMaterial(int,UMaterialInterface*)"), ElementIndex, InMaterial); }
	bool IsConnected() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UMRMeshComponent.IsConnected()")); }
	void SetCollisionResponseToAllChannels(ECollisionResponse NewResponse) { NativeCall<void, ECollisionResponse>(this, ASAAPI_CACHED_FUNCTION("UMRMeshComponent.SetCollisionResponseToAllChannels(ECollisionResponse)"), NewResponse); }
	void SetWireframeMaterial(UMaterialInterface* InMaterial) { NativeCall<void, UMaterialInterface*>(this, ASAAPI_CACHED_FUNCTION("UMRMeshComponent.SetWireframeMaterial(UMaterialInterface*)"), InMaterial); }
	void SetCollisionObjectType(ECollisionChannel Channel) { NativeCall<void, ECollisionChannel>(this, ASAAPI_CACHED_FUNCTION("UMRMeshComponent.SetCollisionObjectType(ECollisionChannel)"), Channel); }
	void UpdatePhysicsToRBChannels() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UMRMeshComponent.UpdatePhysicsToRBChannels()")); }
	void SetCollisionEnabled(ECollisionEnabled::Type NewType) { NativeCall<void, ECollisionEnabled::Type>(this, ASAAPI_CACHED_FUNCTION("UMRMeshComponent.SetCollisionEnabled(ECollisionEnabled::Type)"), NewType); }
	void Clear() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UMRMeshComponent.Clear()")); }
	void SetCollisionResponseToChannels(const FCollisionResponseContainer& NewResponses) { NativeCall<void, const FCollisionResponseContainer&>(this, ASAAPI_CACHED_FUNCTION("UMRMeshComponent.SetCollisionResponseToChannels(FCollisionResponseContainer&)"), NewResponses); }
	void SetConnected(bool value) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("UMRMeshComponent.SetConnected(bool)"), value); }
	UMaterialInterface* GetMaterial(int ElementIndex) { return NativeCall<UMaterialInterface*, int>(this, ASAAPI_CACHED_FUNCTION("UMRMeshComponent.GetMaterial(int)"), ElementIndex); }
	void SendRenderDynamicData_Concurrent() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UMRMeshComponent.SendRenderDynamicData_Concurrent()")); }
	void SetWireframeColor(const FLinearColor& InColor) { NativeCall<void, const FLinearColor&>(this, ASAAPI_CACHED_FUNCTION("UMRMeshComponent.SetWireframeColor(FLinearColor&)"), InColor); }
	bool ShouldCreatePhysicsState() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UMRMeshComponent.ShouldCreatePhysicsState()")); }
	void OnActorEnableCollisionChanged() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UMRMeshComponent.OnActorEnableCollisionChanged()")); }
	void SetWalkableSlopeOverride(const FWalkableSlopeOverride& NewOverride) { NativeCall<void, const FWalkableSlopeOverride&>(this, ASAAPI_CACHED_FUNCTION("UMRMeshComponent.SetWalkableSlopeOverride(FWalkableSlopeOverride&)"), NewOverride); }
	void RemoveBodyInstance(int BodyIndex) { NativeCall<void, int>(this, ASAAPI_CACHED_FUNCTION("UMRMeshComponent.RemoveBodyInstance(int)"), BodyIndex); }
	void ClearAllBrickData() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UMRMeshComponent.ClearAllBrickData()")); }
};
