#pragma once
#include "BulkForward.h"
#include "UPrimitiveComponent.h"

struct UPCGExClusterSketchComponent : public UPrimitiveComponent
{
public:
	UPCGExClusterSketchComponent() = delete;
	~UPCGExClusterSketchComponent() = delete;
	UPCGExClusterSketchComponent(const UPCGExClusterSketchComponent&) = delete;
	UPCGExClusterSketchComponent& operator=(const UPCGExClusterSketchComponent&) = delete;
	static UClass* StaticClass() { return AsaApi::ResolveClass("UPCGExClusterSketchComponent"); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("UPCGExClusterSketchComponent"); }

	bool& bShowSketchField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UPCGExClusterSketchComponent.bShowSketch")); }
	bool& bShowBasisField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UPCGExClusterSketchComponent.bShowBasis")); }
	bool& bOverrideColorsField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UPCGExClusterSketchComponent.bOverrideColors")); }
	FLinearColor& VertexColorField() { return *GetNativePointerField<FLinearColor*>(this, ASAAPI_CACHED_FIELD("UPCGExClusterSketchComponent.VertexColor")); }
	FLinearColor& EdgeColorField() { return *GetNativePointerField<FLinearColor*>(this, ASAAPI_CACHED_FIELD("UPCGExClusterSketchComponent.EdgeColor")); }
	void PostLoad() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UPCGExClusterSketchComponent.PostLoad()")); }
	void OnUnregister() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UPCGExClusterSketchComponent.OnUnregister()")); }
	const FPCGExClusterSketchModel& GetModel() { return NativeCall<const FPCGExClusterSketchModel&>(this, ASAAPI_CACHED_FUNCTION("UPCGExClusterSketchComponent.GetModel()")); }
	void OnComponentDestroyed(bool bDestroyingHierarchy) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("UPCGExClusterSketchComponent.OnComponentDestroyed(bool)"), bDestroyingHierarchy); }
	void OnRegister() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UPCGExClusterSketchComponent.OnRegister()")); }
};
