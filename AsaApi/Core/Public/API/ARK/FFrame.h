#pragma once


struct FFrame : FOutputDevice
{
	// Fields

	UFunction*& NodeField() { return *GetNativePointerField<UFunction**>(this, ASAAPI_CACHED_FIELD("FFrame.Node")); }
	UObject*& ObjectField() { return *GetNativePointerField<UObject**>(this, ASAAPI_CACHED_FIELD("FFrame.Object")); }
	unsigned __int8*& CodeField() { return *GetNativePointerField<unsigned __int8**>(this, ASAAPI_CACHED_FIELD("FFrame.Code")); }
	unsigned __int8*& LocalsField() { return *GetNativePointerField<unsigned __int8**>(this, ASAAPI_CACHED_FIELD("FFrame.Locals")); }
	FProperty*& MostRecentPropertyField() { return *GetNativePointerField<FProperty**>(this, ASAAPI_CACHED_FIELD("FFrame.MostRecentProperty")); }
	unsigned __int8*& MostRecentPropertyAddressField() { return *GetNativePointerField<unsigned __int8**>(this, ASAAPI_CACHED_FIELD("FFrame.MostRecentPropertyAddress")); }
	unsigned __int8*& MostRecentPropertyContainerField() { return *GetNativePointerField<unsigned __int8**>(this, ASAAPI_CACHED_FIELD("FFrame.MostRecentPropertyContainer")); }
	TArray<unsigned int, TSizedInlineAllocator<8, 32, TSizedDefaultAllocator<32> > >& FlowStackField() { return *GetNativePointerField<TArray<unsigned int, TSizedInlineAllocator<8, 32, TSizedDefaultAllocator<32> > >*>(this, ASAAPI_CACHED_FIELD("FFrame.FlowStack")); }
	FFrame*& PreviousFrameField() { return *GetNativePointerField<FFrame**>(this, ASAAPI_CACHED_FIELD("FFrame.PreviousFrame")); }
	FOutParmRec*& OutParmsField() { return *GetNativePointerField<FOutParmRec**>(this, ASAAPI_CACHED_FIELD("FFrame.OutParms")); }
	FField*& PropertyChainForCompiledInField() { return *GetNativePointerField<FField**>(this, ASAAPI_CACHED_FIELD("FFrame.PropertyChainForCompiledIn")); }
	UFunction*& CurrentNativeFunctionField() { return *GetNativePointerField<UFunction**>(this, ASAAPI_CACHED_FIELD("FFrame.CurrentNativeFunction")); }
	FFrame*& PreviousTrackingFrameField() { return *GetNativePointerField<FFrame**>(this, ASAAPI_CACHED_FIELD("FFrame.PreviousTrackingFrame")); }
	bool& bAbortingExecutionField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("FFrame.bAbortingExecution")); }

	// Bitfields

	// Functions

	void StepExplicitProperty(void* const Result, FProperty* Property) { NativeCall<void, void* const, FProperty*>(this, ASAAPI_CACHED_FUNCTION("FFrame.StepExplicitProperty(void*const,FProperty*)"), Result, Property); }
	static void KismetExecutionMessage(const wchar_t* Message, ELogVerbosity::Type Verbosity, FName WarningId) { NativeCall<void, const wchar_t*, ELogVerbosity::Type, FName>(nullptr, ASAAPI_CACHED_FUNCTION("FFrame.KismetExecutionMessage(wchar_t*,ELogVerbosity::Type,FName)"), Message, Verbosity, WarningId); }
	void Serialize(const wchar_t* V, ELogVerbosity::Type Verbosity, const FName* Category) { NativeCall<void, const wchar_t*, ELogVerbosity::Type, const FName*>(this, ASAAPI_CACHED_FUNCTION("FFrame.Serialize(wchar_t*,ELogVerbosity::Type,FName&)"), V, Verbosity, Category); }
	// TODO: Might need manual analysis
	FString* GetStackTrace(FString* result) { return NativeCall<FString*, FString*>(this, ASAAPI_CACHED_FUNCTION("FFrame.GetStackTrace()"), result); }
	void GetStackTrace(TStringBuilderBase<wchar_t>* Result) { NativeCall<void, TStringBuilderBase<wchar_t>*>(this, ASAAPI_CACHED_FUNCTION("FFrame.GetStackTrace()"), Result); }
};