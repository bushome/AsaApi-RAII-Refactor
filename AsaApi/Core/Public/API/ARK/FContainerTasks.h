#pragma once


struct FContainerTasks
{
	// Fields

	struct AActor*& ContainerField() { return *GetNativePointerField<struct AActor**>(this, ASAAPI_CACHED_FIELD("FContainerTasks.Container")); }
	TArray<FSortingTask, TSizedDefaultAllocator<32> >& TasksField() { return *GetNativePointerField<TArray<FSortingTask, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("FContainerTasks.Tasks")); }

	// Bitfields

	// Functions

	UScriptStruct* StaticStruct() { return FindScriptStruct<FContainerTasks>(); }
};