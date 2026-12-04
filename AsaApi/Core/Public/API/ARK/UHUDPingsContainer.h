#pragma once
#include "BulkForward.h"
#include "UPrimalUI.h"

class UHUDPingsContainer : public UPrimalUI
{
public:
	UHUDPingsContainer() = delete;
	~UHUDPingsContainer() = delete;
	UHUDPingsContainer(const UHUDPingsContainer&) = delete;
	UHUDPingsContainer& operator=(const UHUDPingsContainer&) = delete;
	static UClass* StaticClass() { return AsaApi::ResolveClass("UHUDPingsContainer"); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("UHUDPingsContainer"); }

	FName& PingContainerCanvasNameField() { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("UHUDPingsContainer.PingContainerCanvasName")); }
	UCanvasPanel*& PingContainerCanvasField() { return *GetNativePointerField<UCanvasPanel**>(this, ASAAPI_CACHED_FIELD("UHUDPingsContainer.PingContainerCanvas")); }
	TArray<UUserWidget*, TSizedDefaultAllocator<32> >& SpawnedPingWidgetsField() { return *GetNativePointerField<TArray<UUserWidget*, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("UHUDPingsContainer.SpawnedPingWidgets")); }
	void AddToViewport(int ZOrder) { NativeCall<void, int>(this, ASAAPI_CACHED_FUNCTION("UHUDPingsContainer.AddToViewport(int)"), ZOrder); }
	void GameTick(const FGeometry& MyGeometry, float InDeltaTime) { NativeCall<void, const FGeometry&, float>(this, ASAAPI_CACHED_FUNCTION("UHUDPingsContainer.GameTick(FGeometry&,float)"), MyGeometry, InDeltaTime); }
	bool DestroyPingWidget(int AtIndex) { return NativeCall<bool, int>(this, ASAAPI_CACHED_FUNCTION("UHUDPingsContainer.DestroyPingWidget(int)"), AtIndex); }
};
