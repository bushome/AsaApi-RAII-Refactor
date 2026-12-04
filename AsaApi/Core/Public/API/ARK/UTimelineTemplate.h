#pragma once
#include "UEObjectForward.h"
#include "BulkForward.h"
#include "UObject.h"

class UTimelineTemplate : public UObject
{
public:
	UTimelineTemplate() = delete;
	~UTimelineTemplate() = delete;
	UTimelineTemplate(const UTimelineTemplate&) = delete;
	UTimelineTemplate& operator=(const UTimelineTemplate&) = delete;
	static UClass* StaticClass() { return AsaApi::ResolveClass("UTimelineTemplate"); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("UTimelineTemplate"); }
	float& TimelineLengthField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UTimelineTemplate.TimelineLength")); }
	FGuid& TimelineGuidField() { return *GetNativePointerField<FGuid*>(this, ASAAPI_CACHED_FIELD("UTimelineTemplate.TimelineGuid")); }
	FName& VariableNameField() { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("UTimelineTemplate.VariableName")); }
	FName& DirectionPropertyNameField() { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("UTimelineTemplate.DirectionPropertyName")); }
	FName& UpdateFunctionNameField() { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("UTimelineTemplate.UpdateFunctionName")); }
	FName& FinishedFunctionNameField() { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("UTimelineTemplate.FinishedFunctionName")); }
	BitFieldValue<bool, unsigned char> bAutoPlay() { return { this, ASAAPI_CACHED_BITFIELD("UTimelineTemplate.bAutoPlay")}; }
	BitFieldValue<bool, unsigned char> bLoop() { return { this, ASAAPI_CACHED_BITFIELD("UTimelineTemplate.bLoop")}; }
	BitFieldValue<bool, unsigned char> bReplicated() { return { this, ASAAPI_CACHED_BITFIELD("UTimelineTemplate.bReplicated")}; }
	BitFieldValue<bool, unsigned char> bIgnoreTimeDilation() { return { this, ASAAPI_CACHED_BITFIELD("UTimelineTemplate.bIgnoreTimeDilation")}; }
	void PostLoad() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UTimelineTemplate.PostLoad()")); }
	void PostInitProperties() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UTimelineTemplate.PostInitProperties()")); }
	void PostDuplicate(bool bDuplicateForPIE) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("UTimelineTemplate.PostDuplicate(bool)"), bDuplicateForPIE); }
	void Serialize(FArchive& Ar) { NativeCall<void, FArchive&>(this, ASAAPI_CACHED_FUNCTION("UTimelineTemplate.Serialize(FArchive&)"), Ar); }
	void PostEditImport() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UTimelineTemplate.PostEditImport()")); }
	void UpdateCachedNames() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UTimelineTemplate.UpdateCachedNames()")); }
	static FString* MakeUniqueCurveName(FString* result, UObject* Obj, UObject* InOuter) { return NativeCall<FString*, FString*, UObject*, UObject*>(nullptr, ASAAPI_CACHED_FUNCTION("UTimelineTemplate.MakeUniqueCurveName(UObject*,UObject*)"), result, Obj, InOuter); }
	bool Rename(const wchar_t* InName, UObject* NewOuter, unsigned int Flags) { return NativeCall<bool, const wchar_t*, UObject*, unsigned int>(this, ASAAPI_CACHED_FUNCTION("UTimelineTemplate.Rename(wchar_t*,UObject*,unsignedint)"), InName, NewOuter, Flags); }
};
