#pragma once
inline int & UShooterPersistentUser::KillsField()  { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("UShooterPersistentUser.Kills")); }
inline int & UShooterPersistentUser::DeathsField()  { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("UShooterPersistentUser.Deaths")); }
inline int & UShooterPersistentUser::WinsField()  { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("UShooterPersistentUser.Wins")); }
inline int & UShooterPersistentUser::LossesField()  { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("UShooterPersistentUser.Losses")); }
inline int & UShooterPersistentUser::BulletsFiredField()  { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("UShooterPersistentUser.BulletsFired")); }
inline int & UShooterPersistentUser::RocketsFiredField()  { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("UShooterPersistentUser.RocketsFired")); }
inline int & UShooterPersistentUser::BotsCountField()  { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("UShooterPersistentUser.BotsCount")); }
inline float & UShooterPersistentUser::GammaField()  { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UShooterPersistentUser.Gamma")); }
inline float & UShooterPersistentUser::AimSensitivityField()  { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UShooterPersistentUser.AimSensitivity")); }
inline bool & UShooterPersistentUser::bInvertedYAxisField()  { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UShooterPersistentUser.bInvertedYAxis")); }
inline bool & UShooterPersistentUser::bIsDirtyField()  { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UShooterPersistentUser.bIsDirty")); }
inline FString & UShooterPersistentUser::SlotNameField()  { return *GetNativePointerField<FString*>(this, ASAAPI_CACHED_FIELD("UShooterPersistentUser.SlotName")); }
inline int & UShooterPersistentUser::UserIndexField()  { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("UShooterPersistentUser.UserIndex")); }
inline void UShooterPersistentUser::TellInputAboutKeybindings()  { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UShooterPersistentUser.TellInputAboutKeybindings()")); }
inline int UShooterPersistentUser::GetUserIndex()  { return NativeCall<int>(this, ASAAPI_CACHED_FUNCTION("UShooterPersistentUser.GetUserIndex()")); }
inline void UShooterPersistentUser::SaveIfDirty()  { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UShooterPersistentUser.SaveIfDirty()")); }
