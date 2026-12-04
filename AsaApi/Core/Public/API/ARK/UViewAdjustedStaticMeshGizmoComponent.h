#pragma once
#include "BulkForward.h"
#include "UStaticMeshComponent.h"

struct UViewAdjustedStaticMeshGizmoComponent : public UStaticMeshComponent
{
public:
	UViewAdjustedStaticMeshGizmoComponent() = delete;
	~UViewAdjustedStaticMeshGizmoComponent() = delete;
	UViewAdjustedStaticMeshGizmoComponent(const UViewAdjustedStaticMeshGizmoComponent&) = delete;
	UViewAdjustedStaticMeshGizmoComponent& operator=(const UViewAdjustedStaticMeshGizmoComponent&) = delete;
	static UClass* StaticClass() { return AsaApi::ResolveClass("UViewAdjustedStaticMeshGizmoComponent"); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("UViewAdjustedStaticMeshGizmoComponent"); }

	bool& bHoveredField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UViewAdjustedStaticMeshGizmoComponent.bHovered")); }
	bool& bInteractedField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UViewAdjustedStaticMeshGizmoComponent.bInteracted")); }
	void UpdateWorldLocalState(bool bWorldIn) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("UViewAdjustedStaticMeshGizmoComponent.UpdateWorldLocalState(bool)"), bWorldIn); }
	bool NeedsLoadForServer() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UViewAdjustedStaticMeshGizmoComponent.NeedsLoadForServer()")); }
	void UpdateHoverState(bool bHoveringIn) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("UViewAdjustedStaticMeshGizmoComponent.UpdateHoverState(bool)"), bHoveringIn); }
	bool IsHLODRelevant() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UViewAdjustedStaticMeshGizmoComponent.IsHLODRelevant()")); }
	void UpdateInteractingState(bool bInteracting) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("UViewAdjustedStaticMeshGizmoComponent.UpdateInteractingState(bool)"), bInteracting); }
	UObject* _getUObject() { return NativeCall<UObject*>(this, ASAAPI_CACHED_FUNCTION("UViewAdjustedStaticMeshGizmoComponent._getUObject()")); }
	bool LineTraceComponent(FHitResult& OutHit, UE::Math::TVector<double>* Start, UE::Math::TVector<double>* End, const FCollisionQueryParams& Params) { if (!Start) throw std::invalid_argument("Null native value parameter"); if (!End) throw std::invalid_argument("Null native value parameter"); return NativeCall<bool, FHitResult &, UE :: Math :: TVector < double >, UE :: Math :: TVector < double >, const FCollisionQueryParams &>(this, ASAAPI_CACHED_FUNCTION("UViewAdjustedStaticMeshGizmoComponent.LineTraceComponent(FHitResult&,UE::Math::TVector<double>,UE::Math::TVector<double>,FCollisionQueryParams&)"), OutHit, *Start, *End, Params); }
};
