#pragma once
#include "BulkForward.h"
#include "UActorComponent.h"

struct UUAFComponent : public UActorComponent
{
public:
	UUAFComponent() = delete;
	~UUAFComponent() = delete;
	UUAFComponent(const UUAFComponent&) = delete;
	UUAFComponent& operator=(const UUAFComponent&) = delete;
	static UClass* StaticClass() { return AsaApi::ResolveClass("UUAFComponent"); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("UUAFComponent"); }

	FComponentReference& OutputComponentField() { return *GetNativePointerField<FComponentReference*>(this, ASAAPI_CACHED_FIELD("UUAFComponent.OutputComponent")); }
	unsigned int& SerialNumberField() { return *GetNativePointerField<unsigned int*>(this, ASAAPI_CACHED_FIELD("UUAFComponent.SerialNumber")); }
	BitFieldValue<bool, unsigned char> bShowDebugDrawing() { return { this, ASAAPI_CACHED_BITFIELD("UUAFComponent.bShowDebugDrawing")}; }
	BitFieldValue<bool, unsigned char> bSetupCharacterMovementDependency() { return { this, ASAAPI_CACHED_BITFIELD("UUAFComponent.bSetupCharacterMovementDependency")}; }
	BitFieldValue<bool, unsigned char> bCharacterMovementDependencyHasBeenSet() { return { this, ASAAPI_CACHED_BITFIELD("UUAFComponent.bCharacterMovementDependencyHasBeenSet")}; }
	void Activate(bool bReset) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("UUAFComponent.Activate(bool)"), bReset); }
	void SetupInputOutput() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UUAFComponent.SetupInputOutput()")); }
	USkeletalMeshComponent* DetermineSkeletalMeshComponent() { return NativeCall<USkeletalMeshComponent*>(this, ASAAPI_CACHED_FUNCTION("UUAFComponent.DetermineSkeletalMeshComponent()")); }
	void BlueprintSetInputBinding(const FAnimNextVariableReference& InVariable, UActorComponent* InComponent) { NativeCall<void, const FAnimNextVariableReference&, UActorComponent*>(this, ASAAPI_CACHED_FUNCTION("UUAFComponent.BlueprintSetInputBinding(FAnimNextVariableReference&,UActorComponent*)"), InVariable, InComponent); }
	void OnUnregister() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UUAFComponent.OnUnregister()")); }
	void BeginPlay() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UUAFComponent.BeginPlay()")); }
	void Serialize(FArchive& Ar) { NativeCall<void, FArchive&>(this, ASAAPI_CACHED_FUNCTION("UUAFComponent.Serialize(FArchive&)"), Ar); }
	void OnRegister() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UUAFComponent.OnRegister()")); }
	void EndPlay(EEndPlayReason::Type EndPlayReason) { NativeCall<void, EEndPlayReason::Type>(this, ASAAPI_CACHED_FUNCTION("UUAFComponent.EndPlay(EEndPlayReason::Type)"), EndPlayReason); }
	void Deactivate() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UUAFComponent.Deactivate()")); }
	void AllocateSystem() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UUAFComponent.AllocateSystem()")); }
};
