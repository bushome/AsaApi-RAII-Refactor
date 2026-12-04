#pragma once


struct FWeakObjectPtr
{
	int ObjectIndex;
	int ObjectSerialNumber;

	void operator=(UObject const* __that) { FObjectPtr ObjectPtr(const_cast<UObject*>(__that)); NativeCall<void, FObjectPtr*>(this, ASAAPI_CACHED_FUNCTION("FWeakObjectPtr.operator=(FObjectPtr)"), &ObjectPtr); }
	UObject* Get(bool bEvenIfPendingKill = false) { return NativeCall<UObject*, bool>(this, ASAAPI_CACHED_FUNCTION("FWeakObjectPtr.Get(bool)"), bEvenIfPendingKill); }
	bool IsValid() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("FWeakObjectPtr.IsValid()")); }
};