#pragma once
#include "BulkForward.h"
#include "UActorComponent.h"

struct UDragonHornDinoComponent : public UActorComponent
{
public:
	UDragonHornDinoComponent() = delete;
	~UDragonHornDinoComponent() = delete;
	UDragonHornDinoComponent(const UDragonHornDinoComponent&) = delete;
	UDragonHornDinoComponent& operator=(const UDragonHornDinoComponent&) = delete;
	static UClass* StaticClass() { return AsaApi::ResolveClass("UDragonHornDinoComponent"); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("UDragonHornDinoComponent"); }

	FDragonHornDinoActionDelegate& OnDragonHornActionField() { return *GetNativePointerField<FDragonHornDinoActionDelegate*>(this, ASAAPI_CACHED_FIELD("UDragonHornDinoComponent.OnDragonHornAction")); }
	UTexture2D*& LinkIconField() { return *GetNativePointerField<UTexture2D**>(this, ASAAPI_CACHED_FIELD("UDragonHornDinoComponent.LinkIcon")); }
	float& LinkHoldSecondsField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UDragonHornDinoComponent.LinkHoldSeconds")); }
	UE::Math::TVector<double>& SpawnOffsetFromPlayerField() { return *GetNativePointerField<UE::Math::TVector<double>*>(this, ASAAPI_CACHED_FIELD("UDragonHornDinoComponent.SpawnOffsetFromPlayer")); }
	UAnimMontage*& TeleportMontageField() { return *GetNativePointerField<UAnimMontage**>(this, ASAAPI_CACHED_FIELD("UDragonHornDinoComponent.TeleportMontage")); }
	UAnimMontage*& AppearMontageField() { return *GetNativePointerField<UAnimMontage**>(this, ASAAPI_CACHED_FIELD("UDragonHornDinoComponent.AppearMontage")); }
	AShooterCharacter*& LinkedPlayerField() { return *GetNativePointerField<AShooterCharacter**>(this, ASAAPI_CACHED_FIELD("UDragonHornDinoComponent.LinkedPlayer")); }
	bool& bStoringInDragonHornField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UDragonHornDinoComponent.bStoringInDragonHorn")); }
	void SetStoringInDragonHorn(bool bStoring) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("UDragonHornDinoComponent.SetStoringInDragonHorn(bool)"), bStoring); }
	void MulticastDragonHornFX_Implementation(unsigned char Phase) { NativeCall<void, unsigned char>(this, ASAAPI_CACHED_FUNCTION("UDragonHornDinoComponent.MulticastDragonHornFX_Implementation(unsignedchar)"), Phase); }
	void MulticastDragonHornFX(unsigned char Phase) { NativeCall<void, unsigned char>(this, ASAAPI_CACHED_FUNCTION("UDragonHornDinoComponent.MulticastDragonHornFX(unsignedchar)"), Phase); }
	AShooterCharacter* GetLinkedShooterCharacter() { return NativeCall<AShooterCharacter*>(this, ASAAPI_CACHED_FUNCTION("UDragonHornDinoComponent.GetLinkedShooterCharacter()")); }
	void NotifyDragonCryopodded() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UDragonHornDinoComponent.NotifyDragonCryopodded()")); }
	void BP_OnDragonHornAppear() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UDragonHornDinoComponent.BP_OnDragonHornAppear()")); }
	bool TryLinkDragonHorn(AShooterPlayerController* ForPC) { return NativeCall<bool, AShooterPlayerController*>(this, ASAAPI_CACHED_FUNCTION("UDragonHornDinoComponent.TryLinkDragonHorn(AShooterPlayerController*)"), ForPC); }
	float PlayDragonHornTeleportFX() { return NativeCall<float>(this, ASAAPI_CACHED_FUNCTION("UDragonHornDinoComponent.PlayDragonHornTeleportFX()")); }
	void SetLinkedPlayer(AShooterCharacter* Player) { NativeCall<void, AShooterCharacter*>(this, ASAAPI_CACHED_FUNCTION("UDragonHornDinoComponent.SetLinkedPlayer(AShooterCharacter*)"), Player); }
	bool CanLinkDragonHorn(AShooterPlayerController* ForPC, FString& OutReason) { return NativeCall<bool, AShooterPlayerController*, FString&>(this, ASAAPI_CACHED_FUNCTION("UDragonHornDinoComponent.CanLinkDragonHorn(AShooterPlayerController*,FString&)"), ForPC, OutReason); }
	void ClearDragonHornCooldowns(AShooterPlayerController* ForPC) { NativeCall<void, AShooterPlayerController*>(this, ASAAPI_CACHED_FUNCTION("UDragonHornDinoComponent.ClearDragonHornCooldowns(AShooterPlayerController*)"), ForPC); }
	bool TryDragonHornMultiUse(AShooterPlayerController* ForPC, int UseIndex) { return NativeCall<bool, AShooterPlayerController*, int>(this, ASAAPI_CACHED_FUNCTION("UDragonHornDinoComponent.TryDragonHornMultiUse(AShooterPlayerController*,int)"), ForPC, UseIndex); }
	bool TryMultiUse(APlayerController* ForPC, int UseIndex, int hitBodyIndex) { return NativeCall<bool, APlayerController*, int, int>(this, ASAAPI_CACHED_FUNCTION("UDragonHornDinoComponent.TryMultiUse(APlayerController*,int,int)"), ForPC, UseIndex, hitBodyIndex); }
	void PlayDragonHornAppearFX() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UDragonHornDinoComponent.PlayDragonHornAppearFX()")); }
	void BP_OnDragonHornPreTeleport() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UDragonHornDinoComponent.BP_OnDragonHornPreTeleport()")); }
	APrimalDinoCharacter* GetOwnerDino() { return NativeCall<APrimalDinoCharacter*>(this, ASAAPI_CACHED_FUNCTION("UDragonHornDinoComponent.GetOwnerDino()")); }
};
