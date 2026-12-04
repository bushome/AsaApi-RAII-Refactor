#pragma once


struct FPaths
{
    enum class EGetExtensionDirsFlags : unsigned char
    {
        None = 0, WithBase = 1, WithRestricted = 2, WithPlatforms = 4,
        CheckPlatformsValid = 8, Default = 0xFF
    };
	// Fields

	FWindowsCriticalSection& GameProjectFilePathLockField() { return *GetNativePointerField<FWindowsCriticalSection*>(this, ASAAPI_CACHED_FIELD("FPaths.GameProjectFilePathLock")); }
	FString& GameProjectFilePathField() { return *GetNativePointerField<FString*>(this, ASAAPI_CACHED_FIELD("FPaths.GameProjectFilePath")); }
	FString& UserDirArgField() { return *GetNativePointerField<FString*>(this, ASAAPI_CACHED_FIELD("FPaths.UserDirArg")); }
	FString& GameSavedDirField() { return *GetNativePointerField<FString*>(this, ASAAPI_CACHED_FIELD("FPaths.GameSavedDir")); }
	FString& EngineSavedDirField() { return *GetNativePointerField<FString*>(this, ASAAPI_CACHED_FIELD("FPaths.EngineSavedDir")); }
	FString& ShaderDirField() { return *GetNativePointerField<FString*>(this, ASAAPI_CACHED_FIELD("FPaths.ShaderDir")); }
	FString& UserFolderField() { return *GetNativePointerField<FString*>(this, ASAAPI_CACHED_FIELD("FPaths.UserFolder")); }
	TArray<FString, TSizedDefaultAllocator<32> >& EngineLocalizationPathsField() { return *GetNativePointerField<TArray<FString, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("FPaths.EngineLocalizationPaths")); }
	TArray<FString, TSizedDefaultAllocator<32> >& EditorLocalizationPathsField() { return *GetNativePointerField<TArray<FString, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("FPaths.EditorLocalizationPaths")); }
	TArray<FString, TSizedDefaultAllocator<32> >& CookedEditorLocalizationPathsField() { return *GetNativePointerField<TArray<FString, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("FPaths.CookedEditorLocalizationPaths")); }
	TArray<FString, TSizedDefaultAllocator<32> >& PropertyNameLocalizationPathsField() { return *GetNativePointerField<TArray<FString, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("FPaths.PropertyNameLocalizationPaths")); }
	TArray<FString, TSizedDefaultAllocator<32> >& ToolTipLocalizationPathsField() { return *GetNativePointerField<TArray<FString, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("FPaths.ToolTipLocalizationPaths")); }
	TArray<FString, TSizedDefaultAllocator<32> >& GameLocalizationPathsField() { return *GetNativePointerField<TArray<FString, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("FPaths.GameLocalizationPaths")); }
	TArray<FString, TSizedDefaultAllocator<32> >& RestrictedFolderNamesField() { return *GetNativePointerField<TArray<FString, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("FPaths.RestrictedFolderNames")); }
	TArray<FString, TSizedDefaultAllocator<32> >& RestrictedSlashedFolderNamesField() { return *GetNativePointerField<TArray<FString, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("FPaths.RestrictedSlashedFolderNames")); }
	FString& RelativePathToRootField() { return *GetNativePointerField<FString*>(this, ASAAPI_CACHED_FIELD("FPaths.RelativePathToRoot")); }
	bool& bUserDirArgInitializedField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("FPaths.bUserDirArgInitialized")); }
	bool& bGameSavedDirInitializedField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("FPaths.bGameSavedDirInitialized")); }
	bool& bEngineSavedDirInitializedField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("FPaths.bEngineSavedDirInitialized")); }
	bool& bShaderDirInitializedField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("FPaths.bShaderDirInitialized")); }
	bool& bUserFolderInitializedField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("FPaths.bUserFolderInitialized")); }
	bool& bEngineLocalizationPathsInitializedField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("FPaths.bEngineLocalizationPathsInitialized")); }
	bool& bEditorLocalizationPathsInitializedField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("FPaths.bEditorLocalizationPathsInitialized")); }
	bool& bCookedEditorLocalizationPathsInitializedField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("FPaths.bCookedEditorLocalizationPathsInitialized")); }
	bool& bPropertyNameLocalizationPathsInitializedField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("FPaths.bPropertyNameLocalizationPathsInitialized")); }
	bool& bToolTipLocalizationPathsInitializedField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("FPaths.bToolTipLocalizationPathsInitialized")); }
	bool& bGameLocalizationPathsInitializedField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("FPaths.bGameLocalizationPathsInitialized")); }
	bool& bRestrictedFolderNamesInitializedField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("FPaths.bRestrictedFolderNamesInitialized")); }
	bool& bRestrictedSlashedFolderNamesInitializedField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("FPaths.bRestrictedSlashedFolderNamesInitialized")); }
	bool& bRelativePathToRootInitializedField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("FPaths.bRelativePathToRootInitialized")); }

	// Bitfields

	// Functions

	static FString EngineVersionAgnosticUserDir() { return NativeCall<FString>(nullptr, ASAAPI_CACHED_FUNCTION("FPaths.EngineVersionAgnosticUserDir()")); }
	static bool CollapseRelativeDirectories(FString& InPath, bool bCollapseAllPossible) { return NativeCall<bool, FString&, bool>(nullptr, ASAAPI_CACHED_FUNCTION("FPaths.CollapseRelativeDirectories(FString&,bool)"), InPath, bCollapseAllPossible); }
	static FString ProjectLogDir() { return NativeCall<FString>(nullptr, ASAAPI_CACHED_FUNCTION("FPaths.ProjectLogDir()")); }
	static FString EnterpriseFeaturePackDir() { return NativeCall<FString>(nullptr, ASAAPI_CACHED_FUNCTION("FPaths.EnterpriseFeaturePackDir()")); }
	static TArray<FString, TSizedDefaultAllocator<32> > const& GetEditorLocalizationPaths() { return NativeCall<TArray<FString, TSizedDefaultAllocator<32> > const&>(nullptr, ASAAPI_CACHED_FUNCTION("FPaths.GetEditorLocalizationPaths()")); }
	static FString RemoveDuplicateSlashes(const FString& InPath) { FString Result = InPath; FPaths::RemoveDuplicateSlashes(Result); return MoveTemp(Result); }
	static void RemoveDuplicateSlashes(FString& InPath) { NativeCall<void, FString&>(nullptr, ASAAPI_CACHED_FUNCTION("FPaths.RemoveDuplicateSlashes(FString&)"), InPath); }
	static FString SandboxesDir() { return NativeCall<FString>(nullptr, ASAAPI_CACHED_FUNCTION("FPaths.SandboxesDir()")); }
	static bool HasProjectPersistentDownloadDir() { return NativeCall<bool>(nullptr, ASAAPI_CACHED_FUNCTION("FPaths.HasProjectPersistentDownloadDir()")); }
	static FString GameAgnosticSavedDir() { return NativeCall<FString>(nullptr, ASAAPI_CACHED_FUNCTION("FPaths.GameAgnosticSavedDir()")); }
	static FString EnginePluginsDir() { return NativeCall<FString>(nullptr, ASAAPI_CACHED_FUNCTION("FPaths.EnginePluginsDir()")); }
	static bool IsRestrictedPath(const FString& InPath) { return NativeCall<bool, const FString&>(nullptr, ASAAPI_CACHED_FUNCTION("FPaths.IsRestrictedPath(FString&)"), InPath); }
	static FString EngineContentDir() { return NativeCall<FString>(nullptr, ASAAPI_CACHED_FUNCTION("FPaths.EngineContentDir()")); }
	static FString EngineUserDir() { return NativeCall<FString>(nullptr, ASAAPI_CACHED_FUNCTION("FPaths.EngineUserDir()")); }
	static FString ShaderWorkingDir() { return NativeCall<FString>(nullptr, ASAAPI_CACHED_FUNCTION("FPaths.ShaderWorkingDir()")); }
	static void Split(const FString& InPath, FString& PathPart, FString& FilenamePart, FString& ExtensionPart) { NativeCall<void, const FString&, FString&, FString&, FString&>(nullptr, ASAAPI_CACHED_FUNCTION("FPaths.Split(FString&,FString&,FString&,FString&)"), InPath, PathPart, FilenamePart, ExtensionPart); }
	static FString ProjectIntermediateDir() { return NativeCall<FString>(nullptr, ASAAPI_CACHED_FUNCTION("FPaths.ProjectIntermediateDir()")); }
	// 	static FString EnginePlatformExtensionsDir() { return NativeCall<FString>(nullptr, "FPaths.EnginePlatformExtensionsDir()"); }
	// FUNCTION MISSING: FPaths.EnginePlatformExtensionsDir()
	static TArray<FString, TSizedDefaultAllocator<32> > const& GetToolTipLocalizationPaths() { return NativeCall<TArray<FString, TSizedDefaultAllocator<32> > const&>(nullptr, ASAAPI_CACHED_FUNCTION("FPaths.GetToolTipLocalizationPaths()")); }
	static FString GameUserDeveloperDir() { return NativeCall<FString>(nullptr, ASAAPI_CACHED_FUNCTION("FPaths.GameUserDeveloperDir()")); }
	static FString EnterpriseDir() { return NativeCall<FString>(nullptr, ASAAPI_CACHED_FUNCTION("FPaths.EnterpriseDir()")); }
	static FString const& CustomShaderDirArgument() { return NativeCall<FString const&>(nullptr, ASAAPI_CACHED_FUNCTION("FPaths.CustomShaderDirArgument()")); }
	static TArray<FString, TSizedDefaultAllocator<32> >* GetExtensionDirs(TArray<FString, TSizedDefaultAllocator<32> >* result, const FString& BaseDir, const FString& SubDir, FPaths::EGetExtensionDirsFlags Flags) { return NativeCall<TArray<FString, TSizedDefaultAllocator<32> >*, TArray<FString, TSizedDefaultAllocator<32> >*, const FString&, const FString&, FPaths::EGetExtensionDirsFlags>(nullptr, ASAAPI_CACHED_FUNCTION("FPaths.GetExtensionDirs(FString&,FString&,FPaths::EGetExtensionDirsFlags)"), result, BaseDir, SubDir, Flags); }
	static FString GetExtension(const FString& InPath, bool bIncludeDot) { return NativeCall<FString, const FString&, bool>(nullptr, ASAAPI_CACHED_FUNCTION("FPaths.GetExtension(FString&,bool)"), InPath, bIncludeDot); }
	static FString SetExtension(const FString& InPath, const FString& InNewExtension) { return NativeCall<FString, const FString&, const FString&>(nullptr, ASAAPI_CACHED_FUNCTION("FPaths.SetExtension(FString&,FString&)"), InPath, InNewExtension); }
	static FString EngineIntermediateDir() { return NativeCall<FString>(nullptr, ASAAPI_CACHED_FUNCTION("FPaths.EngineIntermediateDir()")); }
	static FString* GetBaseFilename(FString* result, FString&& InPath, bool bRemovePath) { return NativeCall<FString*, FString*, FString&&, bool>(nullptr, ASAAPI_CACHED_FUNCTION("FPaths.GetBaseFilename(FString&&,bool)"), result, std::move(InPath), bRemovePath); }
	static FString* GetBaseFilename(FString* result, const FString& InPath, bool bRemovePath) { return NativeCall<FString*, FString*, const FString&, bool>(nullptr, ASAAPI_CACHED_FUNCTION("FPaths.GetBaseFilename(FString&,bool)"), result, InPath, bRemovePath); }
	// Current counterpart already declared for: static FString GetBaseFilename(const FString& InPath, bool bRemovePath);
	static FString* GetCleanFilename(FString* result, const FString& InPath) { return NativeCall<FString*, FString*, const FString&>(nullptr, ASAAPI_CACHED_FUNCTION("FPaths.GetCleanFilename(FString&)"), result, InPath); }
	static FString* GetCleanFilename(FString* result, FString&& InPath) { return NativeCall<FString*, FString*, FString&&>(nullptr, ASAAPI_CACHED_FUNCTION("FPaths.GetCleanFilename(FString&&)"), result, std::move(InPath)); }
	// Current counterpart already declared for: static FString GetCleanFilename(const FString& InPath);
	static FString ConvertFromSandboxPath(const FString& InPath, const wchar_t* InSandboxName) { return NativeCall<FString, const FString&, const wchar_t*>(nullptr, ASAAPI_CACHED_FUNCTION("FPaths.ConvertFromSandboxPath(FString&,wchar_t*)"), InPath, InSandboxName); }
	static FString GeneratedConfigDir() { return NativeCall<FString>(nullptr, ASAAPI_CACHED_FUNCTION("FPaths.GeneratedConfigDir()")); }
	static FString ProjectUserDir() { return NativeCall<FString>(nullptr, ASAAPI_CACHED_FUNCTION("FPaths.ProjectUserDir()")); }
	static FString MakeValidFileName(const FString& InString, wchar_t InReplacementChar) { return NativeCall<FString, const FString&, wchar_t>(nullptr, ASAAPI_CACHED_FUNCTION("FPaths.MakeValidFileName(FString&,wchar_t)"), InString, InReplacementChar); }
	static void CombineInternal(FString& OutPath, const TStringView<wchar_t>* Paths, int NumPaths) { NativeCall<void, FString&, const TStringView<wchar_t>*, int>(nullptr, ASAAPI_CACHED_FUNCTION("FPaths.CombineInternal(TStringView<wchar_t>*,int)"), OutPath, Paths, NumPaths); }
	static FString SourceConfigDir() { return NativeCall<FString>(nullptr, ASAAPI_CACHED_FUNCTION("FPaths.SourceConfigDir()")); }
	static bool FileExists(const FString& InPath) { return NativeCall<bool, const FString&>(nullptr, ASAAPI_CACHED_FUNCTION("FPaths.FileExists(FString&)"), InPath); }
	static FString GetInvalidFileSystemChars() { return NativeCall<FString>(nullptr, ASAAPI_CACHED_FUNCTION("FPaths.GetInvalidFileSystemChars()")); }
	static FString AutomationLogDir() { return NativeCall<FString>(nullptr, ASAAPI_CACHED_FUNCTION("FPaths.AutomationLogDir()")); }
	static FString GameDevelopersDir() { return NativeCall<FString>(nullptr, ASAAPI_CACHED_FUNCTION("FPaths.GameDevelopersDir()")); }
	static FString ScreenShotDir() { return NativeCall<FString>(nullptr, ASAAPI_CACHED_FUNCTION("FPaths.ScreenShotDir()")); }
	static FString CreateStandardFilename(const FString& InPath) { return NativeCall<FString, const FString&>(nullptr, ASAAPI_CACHED_FUNCTION("FPaths.CreateStandardFilename(FString&)"), InPath); }
	static bool IsProjectFilePathSet() { return NativeCall<bool>(nullptr, ASAAPI_CACHED_FUNCTION("FPaths.IsProjectFilePathSet()")); }
	static void NormalizeDirectoryName(FString& InPath) { NativeCall<void, FString&>(nullptr, ASAAPI_CACHED_FUNCTION("FPaths.NormalizeDirectoryName(FString&)"), InPath); }
	static FString EngineSavedDir() { return NativeCall<FString>(nullptr, ASAAPI_CACHED_FUNCTION("FPaths.EngineSavedDir()")); }
	static bool DirectoryExists(const FString& InPath) { return NativeCall<bool, const FString&>(nullptr, ASAAPI_CACHED_FUNCTION("FPaths.DirectoryExists(FString&)"), InPath); }
	static FString ProjectPersistentDownloadDir() { return NativeCall<FString>(nullptr, ASAAPI_CACHED_FUNCTION("FPaths.ProjectPersistentDownloadDir()")); }
	static bool MakePathRelativeTo(FString& InPath, const wchar_t* InRelativeTo) { return NativeCall<bool, FString&, const wchar_t*>(nullptr, ASAAPI_CACHED_FUNCTION("FPaths.MakePathRelativeTo(FString&,wchar_t*)"), InPath, InRelativeTo); }
	static FString EngineDir() { return NativeCall<FString>(nullptr, ASAAPI_CACHED_FUNCTION("FPaths.EngineDir()")); }
	static FString AutomationTransientDir() { return NativeCall<FString>(nullptr, ASAAPI_CACHED_FUNCTION("FPaths.AutomationTransientDir()")); }
	static FString ChangeExtension(const FString& InPath, const FString& InNewExtension) { return NativeCall<FString, const FString&, const FString&>(nullptr, ASAAPI_CACHED_FUNCTION("FPaths.ChangeExtension(FString&,FString&)"), InPath, InNewExtension); }
	static bool ShouldSaveToUserDir() { return NativeCall<bool>(nullptr, ASAAPI_CACHED_FUNCTION("FPaths.ShouldSaveToUserDir()")); }
	static bool IsRelative(const FString& InPath) { return NativeCall<bool, const FString&>(nullptr, ASAAPI_CACHED_FUNCTION("FPaths.IsRelative(FString&)"), InPath); }
	static FString* GetPath(FString* result, FString&& InPath) { return NativeCall<FString*, FString*, FString&&>(nullptr, ASAAPI_CACHED_FUNCTION("FPaths.GetPath(FString&&)"), result, std::move(InPath)); }
	static FString* GetPath(FString* result, const FString& InPath) { return NativeCall<FString*, FString*, const FString&>(nullptr, ASAAPI_CACHED_FUNCTION("FPaths.GetPath(FString&)"), result, InPath); }
	// Current counterpart already declared for: static FString GetPath(const FString& InPath);
	static FString ProjectConfigDir() { return NativeCall<FString>(nullptr, ASAAPI_CACHED_FUNCTION("FPaths.ProjectConfigDir()")); }
	static FString const& CustomUserDirArgument() { return NativeCall<FString const&>(nullptr, ASAAPI_CACHED_FUNCTION("FPaths.CustomUserDirArgument()")); }
	static FString RootDir() { return NativeCall<FString>(nullptr, ASAAPI_CACHED_FUNCTION("FPaths.RootDir()")); }
	static FString BugItDir() { return NativeCall<FString>(nullptr, ASAAPI_CACHED_FUNCTION("FPaths.BugItDir()")); }
	// 	static FString ProjectPlatformExtensionsDir() { return NativeCall<FString>(nullptr, "FPaths.ProjectPlatformExtensionsDir()"); }
	// FUNCTION MISSING: FPaths.ProjectPlatformExtensionsDir()
	static void MakeStandardFilename(FString& InPath) { NativeCall<void, FString&>(nullptr, ASAAPI_CACHED_FUNCTION("FPaths.MakeStandardFilename(FString&)"), InPath); }
	static FString CreateTempFilename(const wchar_t* Path, const wchar_t* Prefix, const wchar_t* Extension) { return NativeCall<FString, const wchar_t*, const wchar_t*, const wchar_t*>(nullptr, ASAAPI_CACHED_FUNCTION("FPaths.CreateTempFilename(wchar_t*,wchar_t*,wchar_t*)"), Path, Prefix, Extension); }
	static TArray<FString, TSizedDefaultAllocator<32> > const& GetGameLocalizationPaths() { return NativeCall<TArray<FString, TSizedDefaultAllocator<32> > const&>(nullptr, ASAAPI_CACHED_FUNCTION("FPaths.GetGameLocalizationPaths()")); }
	static FString const& ProjectSavedDir() { return NativeCall<FString const&>(nullptr, ASAAPI_CACHED_FUNCTION("FPaths.ProjectSavedDir()")); }
	static FString ConvertToSandboxPath(const FString& InPath, const wchar_t* InSandboxName) { return NativeCall<FString, const FString&, const wchar_t*>(nullptr, ASAAPI_CACHED_FUNCTION("FPaths.ConvertToSandboxPath(FString&,wchar_t*)"), InPath, InSandboxName); }
	static bool IsUnderDirectory(const FString& InPath, const FString& InDirectory) { return NativeCall<bool, const FString&, const FString&>(nullptr, ASAAPI_CACHED_FUNCTION("FPaths.IsUnderDirectory(FString&,FString&)"), InPath, InDirectory); }
	static FString EngineSourceDir() { return NativeCall<FString>(nullptr, ASAAPI_CACHED_FUNCTION("FPaths.EngineSourceDir()")); }
	static FString ProfilingDir() { return NativeCall<FString>(nullptr, ASAAPI_CACHED_FUNCTION("FPaths.ProfilingDir()")); }
	static bool IsSamePath(const FString& PathA, const FString& PathB) { return NativeCall<bool, const FString&, const FString&>(nullptr, ASAAPI_CACHED_FUNCTION("FPaths.IsSamePath(FString&,FString&)"), PathA, PathB); }
	static TArray<FString, TSizedDefaultAllocator<32> > const& GetEngineLocalizationPaths() { return NativeCall<TArray<FString, TSizedDefaultAllocator<32> > const&>(nullptr, ASAAPI_CACHED_FUNCTION("FPaths.GetEngineLocalizationPaths()")); }
	static FString ProjectDir() { return NativeCall<FString>(nullptr, ASAAPI_CACHED_FUNCTION("FPaths.ProjectDir()")); }
	static FString ProjectPluginsDir() { return NativeCall<FString>(nullptr, ASAAPI_CACHED_FUNCTION("FPaths.ProjectPluginsDir()")); }
	static FString const& GetRelativePathToRoot() { return NativeCall<FString const&>(nullptr, ASAAPI_CACHED_FUNCTION("FPaths.GetRelativePathToRoot()")); }
	static FString GetPlatformLocalizationFolderName() { return NativeCall<FString>(nullptr, ASAAPI_CACHED_FUNCTION("FPaths.GetPlatformLocalizationFolderName()")); }
	static TArray<FString, TSizedDefaultAllocator<32> > const& GetRestrictedFolderNames() { return NativeCall<TArray<FString, TSizedDefaultAllocator<32> > const&>(nullptr, ASAAPI_CACHED_FUNCTION("FPaths.GetRestrictedFolderNames()")); }
	static FString DiffDir() { return NativeCall<FString>(nullptr, ASAAPI_CACHED_FUNCTION("FPaths.DiffDir()")); }
	static FString GameSourceDir() { return NativeCall<FString>(nullptr, ASAAPI_CACHED_FUNCTION("FPaths.GameSourceDir()")); }
	static FString EnterprisePluginsDir() { return NativeCall<FString>(nullptr, ASAAPI_CACHED_FUNCTION("FPaths.EnterprisePluginsDir()")); }
	static TArray<FString, TSizedDefaultAllocator<32> > const& GetPropertyNameLocalizationPaths() { return NativeCall<TArray<FString, TSizedDefaultAllocator<32> > const&>(nullptr, ASAAPI_CACHED_FUNCTION("FPaths.GetPropertyNameLocalizationPaths()")); }
	static void NormalizeFilename(FString& InPath) { NativeCall<void, FString&>(nullptr, ASAAPI_CACHED_FUNCTION("FPaths.NormalizeFilename(FString&)"), InPath); }
	static FString ProjectContentDir() { return NativeCall<FString>(nullptr, ASAAPI_CACHED_FUNCTION("FPaths.ProjectContentDir()")); }
	static void SetProjectFilePath(const FString& NewGameProjectFilePath) { NativeCall<void, const FString&>(nullptr, ASAAPI_CACHED_FUNCTION("FPaths.SetProjectFilePath(FString&)"), NewGameProjectFilePath); }
	static FString GetProjectFilePath() { return NativeCall<FString>(nullptr, ASAAPI_CACHED_FUNCTION("FPaths.GetProjectFilePath()")); }
	static FString FeaturePackDir() { return NativeCall<FString>(nullptr, ASAAPI_CACHED_FUNCTION("FPaths.FeaturePackDir()")); }
	static bool IsDrive(const FString& InPath) { return NativeCall<bool, const FString&>(nullptr, ASAAPI_CACHED_FUNCTION("FPaths.IsDrive(FString&)"), InPath); }
	static FString CloudDir() { return NativeCall<FString>(nullptr, ASAAPI_CACHED_FUNCTION("FPaths.CloudDir()")); }
	static FString LaunchDir() { return NativeCall<FString>(nullptr, ASAAPI_CACHED_FUNCTION("FPaths.LaunchDir()")); }
	static FString EngineConfigDir() { return NativeCall<FString>(nullptr, ASAAPI_CACHED_FUNCTION("FPaths.EngineConfigDir()")); }
	static bool ValidatePath(const FString& InPath, FText* OutReason) { return NativeCall<bool, const FString&, FText*>(nullptr, ASAAPI_CACHED_FUNCTION("FPaths.ValidatePath(FString&,FText*)"), InPath, OutReason); }
	static FString AudioCaptureDir() { return NativeCall<FString>(nullptr, ASAAPI_CACHED_FUNCTION("FPaths.AudioCaptureDir()")); }
	static FString VideoCaptureDir() { return NativeCall<FString>(nullptr, ASAAPI_CACHED_FUNCTION("FPaths.VideoCaptureDir()")); }
	static void MakePlatformFilename(FString& InPath) { NativeCall<void, FString&>(nullptr, ASAAPI_CACHED_FUNCTION("FPaths.MakePlatformFilename(FString&)"), InPath); }
	static FString* ConvertRelativePathToFull(FString* result, const FString& BasePath, const FString& InPath) { return NativeCall<FString*, FString*, const FString&, const FString&>(nullptr, ASAAPI_CACHED_FUNCTION("FPaths.ConvertRelativePathToFull(FString&,FString&)"), result, BasePath, InPath); }
	static FString* ConvertRelativePathToFull(FString* result, FString&& InPath) { return NativeCall<FString*, FString*, FString&&>(nullptr, ASAAPI_CACHED_FUNCTION("FPaths.ConvertRelativePathToFull(FString&&)"), result, std::move(InPath)); }
	static FString* ConvertRelativePathToFull(FString* result, FString&& BasePath, FString&& InPath) { return NativeCall<FString*, FString*, FString&&, FString&&>(nullptr, ASAAPI_CACHED_FUNCTION("FPaths.ConvertRelativePathToFull(FString&&,FString&&)"), result, std::move(BasePath), std::move(InPath)); }
	static FString* ConvertRelativePathToFull(FString* result, FString&& BasePath, const FString& InPath) { return NativeCall<FString*, FString*, FString&&, const FString&>(nullptr, ASAAPI_CACHED_FUNCTION("FPaths.ConvertRelativePathToFull(FString&&,FString&)"), result, std::move(BasePath), InPath); }
	static FString* ConvertRelativePathToFull(FString* result, const FString& InPath) { return NativeCall<FString*, FString*, const FString&>(nullptr, ASAAPI_CACHED_FUNCTION("FPaths.ConvertRelativePathToFull(FString&)"), result, InPath); }
	// Current counterpart already declared for: static FString ConvertRelativePathToFull(FString* InPath);
	// Current counterpart already declared for: static FString ConvertRelativePathToFull(FString* BasePath, const FString& InPath);
	// Current counterpart already declared for: static FString ConvertRelativePathToFull(const FString& BasePath, const FString& InPath);
	// Current counterpart already declared for: static FString ConvertRelativePathToFull(const FString& InPath);
	static FString ProjectModsDir() { return NativeCall<FString>(nullptr, ASAAPI_CACHED_FUNCTION("FPaths.ProjectModsDir()")); }
	static FString AutomationDir() { return NativeCall<FString>(nullptr, ASAAPI_CACHED_FUNCTION("FPaths.AutomationDir()")); }
};