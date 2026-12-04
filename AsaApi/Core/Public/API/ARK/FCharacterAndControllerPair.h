#pragma once


struct FCharacterAndControllerPair
{
	// Fields

	AShooterCharacter*& CharacterField() { return *GetNativePointerField<AShooterCharacter**>(this, ASAAPI_CACHED_FIELD("FCharacterAndControllerPair.Character")); }
	AShooterPlayerController*& ControllerField() { return *GetNativePointerField<AShooterPlayerController**>(this, ASAAPI_CACHED_FIELD("FCharacterAndControllerPair.Controller")); }

	// Bitfields

	// Functions

	static UScriptStruct* StaticStruct() { return FindScriptStruct<FCharacterAndControllerPair>(); }
};