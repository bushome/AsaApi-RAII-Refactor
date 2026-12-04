#pragma once
#include "UEObjectForward.h"
#include "BulkForward.h"
#include "UObject.h"

struct UConsole : public UObject
{
public:
	UConsole() = delete;
	~UConsole() = delete;
	UConsole(const UConsole&) = delete;
	UConsole& operator=(const UConsole&) = delete;
	static UClass* StaticClass() { return AsaApi::ResolveClass("UConsole"); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("UConsole"); }
	TArray<FString, TSizedDefaultAllocator<32> >& ScrollbackField() { return *GetNativePointerField<TArray<FString, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("UConsole.Scrollback")); }
	int& SBHeadField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("UConsole.SBHead")); }
	int& SBPosField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("UConsole.SBPos")); }
	TArray<FString, TSizedDefaultAllocator<32> >& HistoryBufferField() { return *GetNativePointerField<TArray<FString, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("UConsole.HistoryBuffer")); }
	FString& TypedStrField() { return *GetNativePointerField<FString*>(this, ASAAPI_CACHED_FIELD("UConsole.TypedStr")); }
	int& TypedStrPosField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("UConsole.TypedStrPos")); }
	FString& PrecompletedInputLineField() { return *GetNativePointerField<FString*>(this, ASAAPI_CACHED_FIELD("UConsole.PrecompletedInputLine")); }
	FString& LastAutoCompletedCommandField() { return *GetNativePointerField<FString*>(this, ASAAPI_CACHED_FIELD("UConsole.LastAutoCompletedCommand")); }
	int& AutoCompleteIndexField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("UConsole.AutoCompleteIndex")); }
	int& AutoCompleteCursorField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("UConsole.AutoCompleteCursor")); }
	FName& ConsoleStateField() { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("UConsole.ConsoleState")); }
	FAutoCompleteNode& AutoCompleteTreeField() { return *GetNativePointerField<FAutoCompleteNode*>(this, ASAAPI_CACHED_FIELD("UConsole.AutoCompleteTree")); }
	float& TextWField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UConsole.TextW")); }
	float& TextHField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UConsole.TextH")); }
	const UConsoleSettings*& ConsoleSettingsField() { return *GetNativePointerField<const UConsoleSettings**>(this, ASAAPI_CACHED_FIELD("UConsole.ConsoleSettings")); }
	bool& bDPIAwareStringMeasurementField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UConsole.bDPIAwareStringMeasurement")); }
	BitFieldValue<bool, unsigned __int32> bCaptureKeyInput() { return { this, ASAAPI_CACHED_BITFIELD("UConsole.bCaptureKeyInput")}; }
	BitFieldValue<bool, unsigned __int32> bCtrl() { return { this, ASAAPI_CACHED_BITFIELD("UConsole.bCtrl")}; }
	BitFieldValue<bool, unsigned __int32> bShift() { return { this, ASAAPI_CACHED_BITFIELD("UConsole.bShift")}; }
	BitFieldValue<bool, unsigned __int32> bAutoCompleteLocked() { return { this, ASAAPI_CACHED_BITFIELD("UConsole.bAutoCompleteLocked")}; }
	BitFieldValue<bool, unsigned __int32> bIsRuntimeAutoCompleteUpToDate() { return { this, ASAAPI_CACHED_BITFIELD("UConsole.bIsRuntimeAutoCompleteUpToDate")}; }
	void ClearOutput() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UConsole.ClearOutput()")); }
	void OutputText(const FString& Text) { NativeCall<void, const FString&>(this, ASAAPI_CACHED_FUNCTION("UConsole.OutputText(FString&)"), Text); }
	void PostInitProperties() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UConsole.PostInitProperties()")); }
	void ConsoleCommand(const FString& Command) { NativeCall<void, const FString&>(this, ASAAPI_CACHED_FUNCTION("UConsole.ConsoleCommand(FString&)"), Command); }
	void NormalizeHistoryBuffer() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UConsole.NormalizeHistoryBuffer()")); }
	void UpdatePrecompletedInputLine() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UConsole.UpdatePrecompletedInputLine()")); }
	void BuildRuntimeAutoCompleteList(bool bForce) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("UConsole.BuildRuntimeAutoCompleteList(bool)"), bForce); }
	void MouseMove(FViewport* Viewport, int X, int Y) { NativeCall<void, FViewport*, int, int>(this, ASAAPI_CACHED_FUNCTION("UConsole.MouseMove(FViewport*,int,int)"), Viewport, X, Y); }
	void PostRender_Console_Open(UCanvas* Canvas) { NativeCall<void, UCanvas*>(this, ASAAPI_CACHED_FUNCTION("UConsole.PostRender_Console_Open(UCanvas*)"), Canvas); }
	void SetAutoCompleteFromHistory() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UConsole.SetAutoCompleteFromHistory()")); }
	void PostRender_Console(UCanvas* Canvas) { NativeCall<void, UCanvas*>(this, ASAAPI_CACHED_FUNCTION("UConsole.PostRender_Console(UCanvas*)"), Canvas); }
	bool ConsoleActive() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UConsole.ConsoleActive()")); }
	void BeginState_Open(FName PreviousStateName) { NativeCall<void, FName>(this, ASAAPI_CACHED_FUNCTION("UConsole.BeginState_Open(FName)"), PreviousStateName); }
	void FakeGotoState(FName NextStateName) { NativeCall<void, FName>(this, ASAAPI_CACHED_FUNCTION("UConsole.FakeGotoState(FName)"), NextStateName); }
	void EndState_Open(FName NextStateName) { NativeCall<void, FName>(this, ASAAPI_CACHED_FUNCTION("UConsole.EndState_Open(FName)"), NextStateName); }
	void BeginState_Typing(FName PreviousStateName) { NativeCall<void, FName>(this, ASAAPI_CACHED_FUNCTION("UConsole.BeginState_Typing(FName)"), PreviousStateName); }
	void SetInputText(const FString& Text) { NativeCall<void, const FString&>(this, ASAAPI_CACHED_FUNCTION("UConsole.SetInputText(FString&)"), Text); }
	void EndState_Typing(FName NextStateName) { NativeCall<void, FName>(this, ASAAPI_CACHED_FUNCTION("UConsole.EndState_Typing(FName)"), NextStateName); }
	void UpdateCompleteIndices(bool bIsSearchNarrowing) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("UConsole.UpdateCompleteIndices(bool)"), bIsSearchNarrowing); }
	void SetCursorPos(int Position) { NativeCall<void, int>(this, ASAAPI_CACHED_FUNCTION("UConsole.SetCursorPos(int)"), Position); }
	void AppendInputText(const FString& Text) { NativeCall<void, const FString&>(this, ASAAPI_CACHED_FUNCTION("UConsole.AppendInputText(FString&)"), Text); }
	void SetInputLineFromAutoComplete() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UConsole.SetInputLineFromAutoComplete()")); }
	void GetPosInTextLine(UCanvas* Canvas, UFont* Font, const FString& Line, float MousePosX, float& PosInLine, int& PosInString) { NativeCall<void, UCanvas*, UFont*, const FString&, float, float&, int&>(this, ASAAPI_CACHED_FUNCTION("UConsole.GetPosInTextLine(UCanvas*,UFont*,FString&,float,float&,int&)"), Canvas, Font, Line, MousePosX, PosInLine, PosInString); }
	void FlushPlayerInput() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UConsole.FlushPlayerInput()")); }
	void StartTyping(const FString& Text) { NativeCall<void, const FString&>(this, ASAAPI_CACHED_FUNCTION("UConsole.StartTyping(FString&)"), Text); }
	void InvalidateAutocomplete() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UConsole.InvalidateAutocomplete()")); }
	void CapturedMouseMove(FViewport* InViewport, int X, int Y) { NativeCall<void, FViewport*, int, int>(this, ASAAPI_CACHED_FUNCTION("UConsole.CapturedMouseMove(FViewport*,int,int)"), InViewport, X, Y); }
	void PostRender_Console_Typing(UCanvas* Canvas) { NativeCall<void, UCanvas*>(this, ASAAPI_CACHED_FUNCTION("UConsole.PostRender_Console_Typing(UCanvas*)"), Canvas); }
	float GetPosTextLineEnd(UCanvas* Canvas, UFont* Font, const FString& Line) { return NativeCall<float, UCanvas*, UFont*, const FString&>(this, ASAAPI_CACHED_FUNCTION("UConsole.GetPosTextLineEnd(UCanvas*,UFont*,FString&)"), Canvas, Font, Line); }
};
