#pragma once

inline int UPrimalColorSet::GetRandomColorDefinitionIndex(int SetNum, int Level) { return NativeCall<int, int, int>(this, ASAAPI_CACHED_FUNCTION("UPrimalColorSet.GetRandomColorDefinitionIndex(int,int)"), SetNum, Level); }
