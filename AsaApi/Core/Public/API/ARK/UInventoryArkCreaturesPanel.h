#pragma once
#include "BulkForward.h"
#include "UPrimalUI.h"

struct UInventoryArkCreaturesPanel : public UPrimalUI
{
public:
	UInventoryArkCreaturesPanel() = delete;
	~UInventoryArkCreaturesPanel() = delete;
	UInventoryArkCreaturesPanel(const UInventoryArkCreaturesPanel&) = delete;
	UInventoryArkCreaturesPanel& operator=(const UInventoryArkCreaturesPanel&) = delete;
	static UClass* StaticClass() { return AsaApi::ResolveClass("UInventoryArkCreaturesPanel"); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("UInventoryArkCreaturesPanel"); }

	float& updateTimerField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UInventoryArkCreaturesPanel.updateTimer")); }
	FName& UploadedCreatureListNameField() { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("UInventoryArkCreaturesPanel.UploadedCreatureListName")); }
	FName& LocalCreatureListNameField() { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("UInventoryArkCreaturesPanel.LocalCreatureListName")); }
	FName& UploadCreatureButtonNameField() { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("UInventoryArkCreaturesPanel.UploadCreatureButtonName")); }
	FName& DownloadCreatureButtonNameField() { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("UInventoryArkCreaturesPanel.DownloadCreatureButtonName")); }
	UUI_Inventory*& InventoryUIField() { return *GetNativePointerField<UUI_Inventory**>(this, ASAAPI_CACHED_FIELD("UInventoryArkCreaturesPanel.InventoryUI")); }
	UScrollBox*& LocalCreatureListField() { return *GetNativePointerField<UScrollBox**>(this, ASAAPI_CACHED_FIELD("UInventoryArkCreaturesPanel.LocalCreatureList")); }
	UScrollBox*& UploadedCreatureListField() { return *GetNativePointerField<UScrollBox**>(this, ASAAPI_CACHED_FIELD("UInventoryArkCreaturesPanel.UploadedCreatureList")); }
	UButton*& DownloadCreatureButtonField() { return *GetNativePointerField<UButton**>(this, ASAAPI_CACHED_FIELD("UInventoryArkCreaturesPanel.DownloadCreatureButton")); }
	UButton*& UploadCreatureButtonField() { return *GetNativePointerField<UButton**>(this, ASAAPI_CACHED_FIELD("UInventoryArkCreaturesPanel.UploadCreatureButton")); }
	FTimerHandle& ProcessArkTributeExpirationTimesHandleField() { return *GetNativePointerField<FTimerHandle*>(this, ASAAPI_CACHED_FIELD("UInventoryArkCreaturesPanel.ProcessArkTributeExpirationTimesHandle")); }
	FARKTributeDino& LastDownloadedDinoField() { return *GetNativePointerField<FARKTributeDino*>(this, ASAAPI_CACHED_FIELD("UInventoryArkCreaturesPanel.LastDownloadedDino")); }
	bool& bDownloadingDinoField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UInventoryArkCreaturesPanel.bDownloadingDino")); }
	void ClickedButton(UWidget* clickedButton) { NativeCall<void, UWidget*>(this, ASAAPI_CACHED_FUNCTION("UInventoryArkCreaturesPanel.ClickedButton(UWidget*)"), clickedButton); }
	void DownloadSelectedDino() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UInventoryArkCreaturesPanel.DownloadSelectedDino()")); }
	void Show() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UInventoryArkCreaturesPanel.Show()")); }
	void GameTick(const FGeometry& MyGeometry, float InDeltaTime) { NativeCall<void, const FGeometry&, float>(this, ASAAPI_CACHED_FUNCTION("UInventoryArkCreaturesPanel.GameTick(FGeometry&,float)"), MyGeometry, InDeltaTime); }
	void OnUploadedDinosChanged() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UInventoryArkCreaturesPanel.OnUploadedDinosChanged()")); }
	void GetTamedDinos() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UInventoryArkCreaturesPanel.GetTamedDinos()")); }
	void UploadedDinoSlotButtonSelected(UWidget* theWidget) { NativeCall<void, UWidget*>(this, ASAAPI_CACHED_FUNCTION("UInventoryArkCreaturesPanel.UploadedDinoSlotButtonSelected(UWidget*)"), theWidget); }
	void OnDownloadDinoRequestFinished(bool Success) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("UInventoryArkCreaturesPanel.OnDownloadDinoRequestFinished(bool)"), Success); }
	void ConfirmationDialogAccepted() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UInventoryArkCreaturesPanel.ConfirmationDialogAccepted()")); }
	void PopulateDinoList() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UInventoryArkCreaturesPanel.PopulateDinoList()")); }
	void ProcessArkTributeExpirationTimes() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UInventoryArkCreaturesPanel.ProcessArkTributeExpirationTimes()")); }
	void Init(UUI_Inventory* InInventory) { NativeCall<void, UUI_Inventory*>(this, ASAAPI_CACHED_FUNCTION("UInventoryArkCreaturesPanel.Init(UUI_Inventory*)"), InInventory); }
	void LocalDinoSlotButtonSelected(UWidget* theWidget) { NativeCall<void, UWidget*>(this, ASAAPI_CACHED_FUNCTION("UInventoryArkCreaturesPanel.LocalDinoSlotButtonSelected(UWidget*)"), theWidget); }
	UPrimalUI* GetParentPrimalUI() { return NativeCall<UPrimalUI*>(this, ASAAPI_CACHED_FUNCTION("UInventoryArkCreaturesPanel.GetParentPrimalUI()")); }
	void GetUploadedDinos() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UInventoryArkCreaturesPanel.GetUploadedDinos()")); }
};
