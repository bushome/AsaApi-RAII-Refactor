#pragma once
#include "BulkForward.h"
#include <API/UE/Math/BoxSphereBounds.h>
#include "UMeshComponent.h"

struct ULineSetComponent : public UMeshComponent
{
public:
	ULineSetComponent() = delete;
	~ULineSetComponent() = delete;
	ULineSetComponent(const ULineSetComponent&) = delete;
	ULineSetComponent& operator=(const ULineSetComponent&) = delete;
	static UClass* StaticClass() { return AsaApi::ResolveClass("ULineSetComponent"); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("ULineSetComponent"); }

	UE::Math::TBoxSphereBounds<double, double>& BoundsField() { return *GetNativePointerField<UE::Math::TBoxSphereBounds<double, double>*>(this, ASAAPI_CACHED_FIELD("ULineSetComponent.Bounds")); }
	bool& bBoundsDirtyField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("ULineSetComponent.bBoundsDirty")); }
	int AddLine(const FRenderableLine& OverlayLine) { return NativeCall<int, const FRenderableLine&>(this, ASAAPI_CACHED_FUNCTION("ULineSetComponent.AddLine(FRenderableLine&)"), OverlayLine); }
	bool IsLineValid(int ID) { return NativeCall<bool, int>(this, ASAAPI_CACHED_FUNCTION("ULineSetComponent.IsLineValid(int)"), ID); }
	int GetNumMaterials() { return NativeCall<int>(this, ASAAPI_CACHED_FUNCTION("ULineSetComponent.GetNumMaterials()")); }
	void SetLineEnd(int ID, const UE::Math::TVector<double>& NewPostion) { NativeCall<void, int, const UE::Math::TVector<double>&>(this, ASAAPI_CACHED_FUNCTION("ULineSetComponent.SetLineEnd(int,UE::Math::TVector<double>&)"), ID, NewPostion); }
	void SetLineMaterial(UMaterialInterface* InLineMaterial) { NativeCall<void, UMaterialInterface*>(this, ASAAPI_CACHED_FUNCTION("ULineSetComponent.SetLineMaterial(UMaterialInterface*)"), InLineMaterial); }
	void RemoveLine(int ID) { NativeCall<void, int>(this, ASAAPI_CACHED_FUNCTION("ULineSetComponent.RemoveLine(int)"), ID); }
	FPrimitiveSceneProxy* CreateSceneProxy() { return NativeCall<FPrimitiveSceneProxy*>(this, ASAAPI_CACHED_FUNCTION("ULineSetComponent.CreateSceneProxy()")); }
	void SetAllLinesColor(const FColor& NewColor) { NativeCall<void, const FColor&>(this, ASAAPI_CACHED_FUNCTION("ULineSetComponent.SetAllLinesColor(FColor&)"), NewColor); }
	void SetAllLinesThickness(float NewThickness) { NativeCall<void, float>(this, ASAAPI_CACHED_FUNCTION("ULineSetComponent.SetAllLinesThickness(float)"), NewThickness); }
	void SetLineStart(int ID, const UE::Math::TVector<double>& NewPostion) { NativeCall<void, int, const UE::Math::TVector<double>&>(this, ASAAPI_CACHED_FUNCTION("ULineSetComponent.SetLineStart(int,UE::Math::TVector<double>&)"), ID, NewPostion); }
	void Clear() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("ULineSetComponent.Clear()")); }
	void InsertLine(int ID, const FRenderableLine& OverlayLine) { NativeCall<void, int, const FRenderableLine&>(this, ASAAPI_CACHED_FUNCTION("ULineSetComponent.InsertLine(int,FRenderableLine&)"), ID, OverlayLine); }
	int AddLineInternal(const FRenderableLine& Line) { return NativeCall<int, const FRenderableLine&>(this, ASAAPI_CACHED_FUNCTION("ULineSetComponent.AddLineInternal(FRenderableLine&)"), Line); }
	void SetAllLinesDepthBias(float NewDepthBias) { NativeCall<void, float>(this, ASAAPI_CACHED_FUNCTION("ULineSetComponent.SetAllLinesDepthBias(float)"), NewDepthBias); }
};
