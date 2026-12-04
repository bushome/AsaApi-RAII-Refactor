#pragma once
#include "BulkForward.h"
#include "AActor.h"

struct AControlRigShapeActor : public AActor
{
public:
	AControlRigShapeActor() = delete;
	~AControlRigShapeActor() = delete;
	AControlRigShapeActor(const AControlRigShapeActor&) = delete;
	AControlRigShapeActor& operator=(const AControlRigShapeActor&) = delete;
	static UClass* StaticClass() { return AsaApi::ResolveClass("AControlRigShapeActor"); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("AControlRigShapeActor"); }

	unsigned int& ControlRigIndexField() { return *GetNativePointerField<unsigned int*>(this, ASAAPI_CACHED_FIELD("AControlRigShapeActor.ControlRigIndex")); }
	TWeakObjectPtr<UControlRig, FWeakObjectPtr>& ControlRigField() { return *GetNativePointerField<TWeakObjectPtr<UControlRig, FWeakObjectPtr>*>(this, ASAAPI_CACHED_FIELD("AControlRigShapeActor.ControlRig")); }
	FName& ControlNameField() { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("AControlRigShapeActor.ControlName")); }
	FName& ShapeNameField() { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("AControlRigShapeActor.ShapeName")); }
	FName& ColorParameterNameField() { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("AControlRigShapeActor.ColorParameterName")); }
	FLinearColor& OverrideColorField() { return *GetNativePointerField<FLinearColor*>(this, ASAAPI_CACHED_FIELD("AControlRigShapeActor.OverrideColor")); }
	FCachedRigElement& CachedIndexField() { return *GetNativePointerField<FCachedRigElement*>(this, ASAAPI_CACHED_FIELD("AControlRigShapeActor.CachedIndex")); }
	FName& HoveredParameterNameField() { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("AControlRigShapeActor.HoveredParameterName")); }
	FName& HoveredColorParameterNameField() { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("AControlRigShapeActor.HoveredColorParameterName")); }
	FLinearColor& CurrentColorField() { return *GetNativePointerField<FLinearColor*>(this, ASAAPI_CACHED_FIELD("AControlRigShapeActor.CurrentColor")); }
	FLinearColor& HoveredColorField() { return *GetNativePointerField<FLinearColor*>(this, ASAAPI_CACHED_FIELD("AControlRigShapeActor.HoveredColor")); }
	BitFieldValue<bool, unsigned char> bSelected() { return { this, ASAAPI_CACHED_BITFIELD("AControlRigShapeActor.bSelected")}; }
	BitFieldValue<bool, unsigned char> bHovered() { return { this, ASAAPI_CACHED_BITFIELD("AControlRigShapeActor.bHovered")}; }
	BitFieldValue<bool, unsigned char> bSelectable() { return { this, ASAAPI_CACHED_BITFIELD("AControlRigShapeActor.bSelectable")}; }
	bool IsEnabled() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("AControlRigShapeActor.IsEnabled()")); }
	void SetEnabled(bool bInEnabled) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("AControlRigShapeActor.SetEnabled(bool)"), bInEnabled); }
	void SetHovered(bool bInHovered) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("AControlRigShapeActor.SetHovered(bool)"), bInHovered); }
	void SetSelected(bool bInSelected) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("AControlRigShapeActor.SetSelected(bool)"), bInSelected); }
	void TickControl() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AControlRigShapeActor.TickControl()")); }
	void SetSelectable(bool bInSelectable) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("AControlRigShapeActor.SetSelectable(bool)"), bInSelectable); }
	bool IsHovered() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("AControlRigShapeActor.IsHovered()")); }
	void SetHoveredColor(const FLinearColor& InColor, bool bForce) { NativeCall<void, const FLinearColor&, bool>(this, ASAAPI_CACHED_FUNCTION("AControlRigShapeActor.SetHoveredColor(FLinearColor&,bool)"), InColor, bForce); }
	UObject* _getUObject() { return NativeCall<UObject*>(this, ASAAPI_CACHED_FUNCTION("AControlRigShapeActor._getUObject()")); }
	void SetShapeColor(const FLinearColor& InColor, bool bForce) { NativeCall<void, const FLinearColor&, bool>(this, ASAAPI_CACHED_FUNCTION("AControlRigShapeActor.SetShapeColor(FLinearColor&,bool)"), InColor, bForce); }
	bool IsSelectable() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("AControlRigShapeActor.IsSelectable()")); }
	UMaterialInstanceDynamic* GetProxyMaterial() { return NativeCall<UMaterialInstanceDynamic*>(this, ASAAPI_CACHED_FUNCTION("AControlRigShapeActor.GetProxyMaterial()")); }
	bool IsSelectedInEditor() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("AControlRigShapeActor.IsSelectedInEditor()")); }
};
