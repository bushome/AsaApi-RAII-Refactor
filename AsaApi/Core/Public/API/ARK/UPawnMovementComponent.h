#pragma once
#include "BulkForward.h"


struct UPawnMovementComponent : UNavMovementComponent
{
	// Fields

	TObjectPtr<APawn>& PawnOwnerField() { return *GetNativePointerField<TObjectPtr<APawn>*>(this, ASAAPI_CACHED_FIELD("UPawnMovementComponent.PawnOwner")); }

	// Bitfields

	// Functions

	static UClass* StaticClass() { return AsaApi::ResolveClass("UPawnMovementComponent"); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("UPawnMovementComponent"); }
	// Unavailable in UE 5.8.3: no matching current declaration with a supported runtime key
	// static void StaticRegisterNativesUPawnMovementComponent();
	void Serialize(FStructuredArchiveRecord Record) { NativeCall<void, FStructuredArchiveRecord>(this, ASAAPI_CACHED_FUNCTION("UPawnMovementComponent.Serialize(FStructuredArchiveRecord)"), Record); }
	void SetUpdatedComponent(USceneComponent* NewUpdatedComponent) { NativeCall<void, USceneComponent*>(this, ASAAPI_CACHED_FUNCTION("UPawnMovementComponent.SetUpdatedComponent(USceneComponent*)"), NewUpdatedComponent); }
	void Serialize(FArchive* Ar) { NativeCall<void, FArchive*>(this, ASAAPI_CACHED_FUNCTION("UPawnMovementComponent.Serialize(FArchive&)"), Ar); }
	bool IsMoveInputIgnored() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UPawnMovementComponent.IsMoveInputIgnored()")); }
	void AddInputVector(UE::Math::TVector<double>* WorldAccel, bool bForce) { NativeCall<void, UE::Math::TVector<double>*, bool>(this, ASAAPI_CACHED_FUNCTION("UPawnMovementComponent.AddInputVector(UE::Math::TVector<double>,bool)"), WorldAccel, bForce); }
	void RequestPathMove(const UE::Math::TVector<double>* MoveInput) { NativeCall<void, const UE::Math::TVector<double>*>(this, ASAAPI_CACHED_FUNCTION("UPawnMovementComponent.RequestPathMove(UE::Math::TVector<double>&)"), MoveInput); }
	void OnTeleported() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UPawnMovementComponent.OnTeleported()")); }
	AController* GetController() { return NativeCall<AController*>(this, ASAAPI_CACHED_FUNCTION("UPawnMovementComponent.GetController()")); }
	void MarkForClientCameraUpdate() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UPawnMovementComponent.MarkForClientCameraUpdate()")); }

	UE::Math::TVector<double>* GetPendingInputVector(UE::Math::TVector<double>* result) { return NativeCall<UE::Math::TVector<double>*, UE::Math::TVector<double>*>(this, ASAAPI_CACHED_FUNCTION("UPawnMovementComponent.GetPendingInputVector()"), result); }
	APawn* GetPawnOwner() { return NativeCall<APawn*>(this, ASAAPI_CACHED_FUNCTION("UPawnMovementComponent.GetPawnOwner()")); }
	UE::Math::TVector<double>* ConsumeInputVector(UE::Math::TVector<double>* result) { return NativeCall<UE::Math::TVector<double>*, UE::Math::TVector<double>*>(this, ASAAPI_CACHED_FUNCTION("UPawnMovementComponent.ConsumeInputVector()"), result); }
	void NotifyBumpedPawn(APawn* BumpedPawn) { NativeCall<void, APawn*>(this, ASAAPI_CACHED_FUNCTION("UPawnMovementComponent.NotifyBumpedPawn(APawn*)"), BumpedPawn); }
	UE::Math::TVector<double>* GetLastInputVector(UE::Math::TVector<double>* result) { return NativeCall<UE::Math::TVector<double>*, UE::Math::TVector<double>*>(this, ASAAPI_CACHED_FUNCTION("UPawnMovementComponent.GetLastInputVector()"), result); }
};