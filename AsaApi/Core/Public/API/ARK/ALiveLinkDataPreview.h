#pragma once
#include "BulkForward.h"
#include "AActor.h"

struct ALiveLinkDataPreview : public AActor
{
public:
	ALiveLinkDataPreview() = delete;
	~ALiveLinkDataPreview() = delete;
	ALiveLinkDataPreview(const ALiveLinkDataPreview&) = delete;
	ALiveLinkDataPreview& operator=(const ALiveLinkDataPreview&) = delete;
	static UClass* StaticClass() { return AsaApi::ResolveClass("ALiveLinkDataPreview"); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("ALiveLinkDataPreview"); }

	bool& bDrawLabelsField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("ALiveLinkDataPreview.bDrawLabels")); }
	bool& bEvaluateLiveLinkField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("ALiveLinkDataPreview.bEvaluateLiveLink")); }
	void InitializeSubjects() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("ALiveLinkDataPreview.InitializeSubjects()")); }
	void SetMaterialInstance(ULiveLinkDataPreviewComponent* InDataPreviewComponent) { NativeCall<void, ULiveLinkDataPreviewComponent*>(this, ASAAPI_CACHED_FUNCTION("ALiveLinkDataPreview.SetMaterialInstance(ULiveLinkDataPreviewComponent*)"), InDataPreviewComponent); }
	void Tick(float DeltaTime) { NativeCall<void, float>(this, ASAAPI_CACHED_FUNCTION("ALiveLinkDataPreview.Tick(float)"), DeltaTime); }
};
