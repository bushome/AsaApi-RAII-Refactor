#pragma once


struct UClass : UStruct
{
	// Fields
	int& ClassUniqueField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("UClass.ClassUnique")); }
	int& FirstOwnedClassRepField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("UClass.FirstOwnedClassRep")); }
	bool& bLayoutChangingField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UClass.bLayoutChanging")); }
	EClassFlags& ClassFlagsField() { return *GetNativePointerField<EClassFlags*>(this, ASAAPI_CACHED_FIELD("UClass.ClassFlags")); }
	EClassCastFlags& ClassCastFlagsField() { return *GetNativePointerField<EClassCastFlags*>(this, ASAAPI_CACHED_FIELD("UClass.ClassCastFlags")); }
	UClass*& ClassWithinField() { return *GetNativePointerField<UClass**>(this, ASAAPI_CACHED_FIELD("UClass.ClassWithin")); }
	FName& ClassConfigNameField() { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("UClass.ClassConfigName")); }
	TArray<FRepRecord, TSizedDefaultAllocator<32> >& ClassRepsField() { return *GetNativePointerField<TArray<FRepRecord, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("UClass.ClassReps")); }
	TArray<UField*, TSizedDefaultAllocator<32> >& NetFieldsField() { return *GetNativePointerField<TArray<UField*, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("UClass.NetFields")); }
	UObject*& ClassDefaultObjectField() { return *GetNativePointerField<UObject**>(this, ASAAPI_CACHED_FIELD("UClass.ClassDefaultObject")); }
	void*& SparseClassDataField() { return *GetNativePointerField<void**>(this, ASAAPI_CACHED_FIELD("UClass.SparseClassData")); }
	UScriptStruct*& SparseClassDataStructField() { return *GetNativePointerField<UScriptStruct**>(this, ASAAPI_CACHED_FIELD("UClass.SparseClassDataStruct")); }
	TMap<FName, UFunction*, FDefaultSetAllocator, TDefaultMapHashableKeyFuncs<FName, UFunction*, 0> >& FuncMapField() { return *GetNativePointerField<TMap<FName, UFunction*, FDefaultSetAllocator, TDefaultMapHashableKeyFuncs<FName, UFunction*, 0> >*>(this, ASAAPI_CACHED_FIELD("UClass.FuncMap")); }
	FWindowsRWLock& FuncMapLockField() { return *GetNativePointerField<FWindowsRWLock*>(this, ASAAPI_CACHED_FIELD("UClass.FuncMapLock")); }
	// Unavailable in UE 5.8.3: no matching current declaration with a supported runtime key
	// TMap<FName, UFunction*, FDefaultSetAllocator, TDefaultMapHashableKeyFuncs<FName, UFunction*, 0> >& SuperFuncMapField();
	// Unavailable in UE 5.8.3: no matching current declaration with a supported runtime key
	// FWindowsRWLock& SuperFuncMapLockField();

	// Bitfields

	BitFieldValue<bool, unsigned __int32> bIsGameClass() { return { this, ASAAPI_CACHED_BITFIELD("UClass.bIsGameClass") }; }
	BitFieldValue<bool, unsigned __int32> bCheckedForLocalize() { return { this, ASAAPI_CACHED_BITFIELD("UClass.bCheckedForLocalize") }; }
	BitFieldValue<bool, unsigned __int32> bHasLocalized() { return { this, ASAAPI_CACHED_BITFIELD("UClass.bHasLocalized") }; }

	// Functions

	UObject* GetDefaultObject(bool bCreateIfNeeded) { return NativeCall<UObject*, bool>(this, ASAAPI_CACHED_FUNCTION("UClass.GetDefaultObject(bool)"), bCreateIfNeeded); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("UClass"); }
	void SerializeDefaultObject(UObject* Object, FArchive* Ar) { NativeCall<void, UObject*, FArchive*>(this, ASAAPI_CACHED_FUNCTION("UClass.SerializeDefaultObject(UObject*,FStructuredArchiveSlot)"), Object, Ar); }
	void PostLoadDefaultObject(UObject* Object) { NativeCall<void, UObject*>(this, ASAAPI_CACHED_FUNCTION("UClass.PostLoadDefaultObject(UObject*)"), Object); }
	void PostInitProperties() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UClass.PostInitProperties()")); }
	UObject* GetDefaultSubobjectByName(FName ToFind) { return NativeCall<UObject*, FName>(this, ASAAPI_CACHED_FUNCTION("UClass.GetDefaultSubobjectByName(FName)"), ToFind); }
	static void AddReferencedObjects(UObject* InThis, FReferenceCollector* Collector) { NativeCall<void, UObject*, FReferenceCollector*>(nullptr, ASAAPI_CACHED_FUNCTION("UClass.AddReferencedObjects(UObject*,FReferenceCollector&)"), InThis, Collector); }
	UObject* CreateDefaultObject() { return NativeCall<UObject*>(this, ASAAPI_CACHED_FUNCTION("UClass.CreateDefaultObject()")); }
	static FFeedbackContext* GetDefaultPropertiesFeedbackContext() { return NativeCall<FFeedbackContext*>(nullptr, ASAAPI_CACHED_FUNCTION("UClass.GetDefaultPropertiesFeedbackContext()")); }
	FName* GetDefaultObjectName(FName* result) { return NativeCall<FName*, FName*>(this, ASAAPI_CACHED_FUNCTION("UClass.GetDefaultObjectName()"), result); }
	void DeferredRegister(UClass* UClassStaticClass, const wchar_t* PackageName, const wchar_t* Name) { NativeCall<void, UClass*, const wchar_t*, const wchar_t*>(this, ASAAPI_CACHED_FUNCTION("UClass.DeferredRegister(UClass*,wchar_t*,wchar_t*)"), UClassStaticClass, PackageName, Name); }
	bool Rename(const wchar_t* InName, UObject* NewOuter, unsigned int Flags) { return NativeCall<bool, const wchar_t*, UObject*, unsigned int>(this, ASAAPI_CACHED_FUNCTION("UClass.Rename(wchar_t*,UObject*,unsignedint)"), InName, NewOuter, Flags); }
	void Bind() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UClass.Bind()")); }
	const wchar_t* GetPrefixCPP() { return NativeCall<const wchar_t*>(this, ASAAPI_CACHED_FUNCTION("UClass.GetPrefixCPP()")); }
	void FinishDestroy() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UClass.FinishDestroy()")); }
	void PostLoad() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UClass.PostLoad()")); }
	void GetPreloadDependencies(TArray<UObject*, TSizedDefaultAllocator<32> >* OutDeps) { NativeCall<void, TArray<UObject*, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FUNCTION("UClass.GetPreloadDependencies(TArray<UObject*,TSizedDefaultAllocator<32>>&)"), OutDeps); }
	void Link(FArchive* Ar, bool bRelinkExistingProperties) { NativeCall<void, FArchive*, bool>(this, ASAAPI_CACHED_FUNCTION("UClass.Link(FArchive&,bool)"), Ar, bRelinkExistingProperties); }
	void SetUpRuntimeReplicationData() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UClass.SetUpRuntimeReplicationData()")); }
	// Unavailable in UE 5.8.3: no matching current declaration with a supported runtime key
	// void ValidateRuntimeReplicationData();
	void SetSuperStruct(UStruct* NewSuperStruct) { NativeCall<void, UStruct*>(this, ASAAPI_CACHED_FUNCTION("UClass.SetSuperStruct(UStruct*)"), NewSuperStruct); }
	bool IsStructTrashed() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UClass.IsStructTrashed()")); }
	void Serialize(FArchive* Ar) { NativeCall<void, FArchive*>(this, ASAAPI_CACHED_FUNCTION("UClass.Serialize(FArchive&)"), Ar); }
	bool ImplementsInterface(const UClass* SomeInterface) { return NativeCall<bool, const UClass*>(this, ASAAPI_CACHED_FUNCTION("UClass.ImplementsInterface(UClass*)"), SomeInterface); }
	void SerializeDefaultObject(UObject* Object, FStructuredArchiveSlot Slot) { NativeCall<void, UObject*, FStructuredArchiveSlot>(this, ASAAPI_CACHED_FUNCTION("UClass.SerializeDefaultObject(UObject*,FStructuredArchiveSlot)"), Object, Slot); }
	void SerializeSparseClassData(FStructuredArchiveSlot Slot) { NativeCall<void, FStructuredArchiveSlot>(this, ASAAPI_CACHED_FUNCTION("UClass.SerializeSparseClassData(FStructuredArchiveSlot)"), Slot); }
	const void* GetArchetypeForSparseClassData(EGetSparseClassDataMethod GetMethod) { return NativeCall<const void*, EGetSparseClassDataMethod>(this, ASAAPI_CACHED_FUNCTION("UClass.GetArchetypeForSparseClassData(EGetSparseClassDataMethod)"), GetMethod); }
	UObject* GetArchetypeForCDO() { return NativeCall<UObject*>(this, ASAAPI_CACHED_FUNCTION("UClass.GetArchetypeForCDO()")); }
	void PurgeClass(bool bRecompilingOnLoad) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("UClass.PurgeClass(bool)"), bRecompilingOnLoad); }
	bool HasProperty(FProperty* InProperty) { return NativeCall<bool, FProperty*>(this, ASAAPI_CACHED_FUNCTION("UClass.HasProperty(FProperty*)"), InProperty); }
	void* CreateSparseClassData() { return NativeCall<void*>(this, ASAAPI_CACHED_FUNCTION("UClass.CreateSparseClassData()")); }
	void CleanupSparseClassData() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UClass.CleanupSparseClassData()")); }
	const void* GetSparseClassData(const EGetSparseClassDataMethod GetMethod) { return NativeCall<const void*, const EGetSparseClassDataMethod>(this, ASAAPI_CACHED_FUNCTION("UClass.GetSparseClassData(EGetSparseClassDataMethod)"), GetMethod); }
	void SetSparseClassDataStruct(UScriptStruct* InSparseClassDataStruct) { NativeCall<void, UScriptStruct*>(this, ASAAPI_CACHED_FUNCTION("UClass.SetSparseClassDataStruct(UScriptStruct*)"), InSparseClassDataStruct); }
	void ClearFunctionMapsCaches() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UClass.ClearFunctionMapsCaches()")); }
	UFunction* FindFunctionByName(FName InName, EIncludeSuperFlag::Type IncludeSuper) { return NativeCall<UFunction*, FName, EIncludeSuperFlag::Type>(this, ASAAPI_CACHED_FUNCTION("UClass.FindFunctionByName(FName,EIncludeSuperFlag::Type)"), InName, IncludeSuper); }
	static void AssembleReferenceTokenStreams() { NativeCall<void>(nullptr, ASAAPI_CACHED_FUNCTION("UClass.AssembleReferenceTokenStreams()")); }
	const FString* GetConfigName(const FString* result) { return NativeCall<const FString*, const FString*>(this, ASAAPI_CACHED_FUNCTION("UClass.GetConfigName()"), result); }
	//static UField* TryFindTypeSlow(UClass* TypeClass, const FString* InPathNameOrShortName, EFindFirstObjectOptions InOptions) { return NativeCall<UField*, UClass*, const FString*, EFindFirstObjectOptions>(nullptr, "UClass.TryFindTypeSlow(UClass*,FString&,EFindFirstObjectOptions)", TypeClass, InPathNameOrShortName, InOptions); }
	void AssembleReferenceTokenStream(bool bForce) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("UClass.AssembleReferenceTokenStream(bool)"), bForce); }
	void AssembleReferenceTokenStreamInternal(bool bForce) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("UClass.AssembleReferenceTokenStreamInternal(bool)"), bForce); }

	static UClass* StaticClass() { return AsaApi::ResolveClass("UClass"); }
};