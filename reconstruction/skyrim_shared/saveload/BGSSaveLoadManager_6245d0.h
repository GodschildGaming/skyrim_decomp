// Source exposure: mixed (community declarations; CrashLogger PDB names; solved units of this project; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSSaveLoadManager, BGSSaveLoadManager::displayPlayerID, BSWin32SaveDataSystemUtility, BSWin32SaveDataSystemUtility::profileHash: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSSaveLoadManager::sub_140588740: CRASHLOGGER_PDB(59818@2026.10.24)
// BGSSaveLoadManager::CharacterKey::characterID, BGSSaveLoadManager::CharacterKey::isModded: CRASHLOGGER_PDB(59818@2026.10.24); that type has them as the first two words of SaveEntry
// GetSaveDataSystemUtility: GUESS(low); named as in the solved unit BGSSaveLoadManager_623870.h
// BGSSaveLoadManager::CharacterKey, BGSSaveLoadManager::CharacterKey::kFlagBit0, BGSSaveLoadManager::CharacterKey::HasFlagBit0, BGSSaveLoadManager::CharacterKey::Function632c20, BGSSaveLoadManager::CharacterKey::operator=, SaveProfileKey, SaveProfileKey::id, SaveProfileKey::flag, a_other, a_key, unk000: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// The form of the key that the save data utility keeps.
struct SaveProfileKey
{
    std::uint32_t id;    // 00
    bool          flag;  // 04
};
static_assert(sizeof(SaveProfileKey) == 0x8, "SaveProfileKey size");

// Partial view.
class BSWin32SaveDataSystemUtility
{
public:
    std::uint8_t   unk000[0x64];  // 000
    SaveProfileKey profileHash;   // 064; the community header has one 32-bit word here, this view an id and a flag
};
static_assert(offsetof(BSWin32SaveDataSystemUtility, profileHash) == 0x64, "profileHash offset");

BSWin32SaveDataSystemUtility* GetSaveDataSystemUtility();  // callee at 0x159a8d0, declared only

// Partial view.
class BGSSaveLoadManager
{
public:
    // guess: tells one character's saves from another's.
    struct CharacterKey
    {
        static constexpr std::uint32_t kFlagBit0 = 0x1;

        // Reads the low bit of the second word.
        bool HasFlagBit0() const { return (isModded & kFlagBit0) != 0; }

        // guess: true when the two keys differ
        bool Function632c20(const CharacterKey& a_other) const;  // callee at 0x632c20, declared only
        CharacterKey& operator=(const CharacterKey& a_other);  // callee at 0x632cb0, declared only

        std::uint32_t characterID;  // 00
        std::uint32_t isModded;     // 04; a word of flag bits here
    };
    static_assert(sizeof(CharacterKey) == 0x8, "CharacterKey size");

    void sub_140588740(const CharacterKey& a_key);  // compared: 0x6245d0

    std::uint8_t unk000[0xD8];     // 000
    CharacterKey displayPlayerID;  // 0D8; the community header has one 64-bit value here
};
static_assert(offsetof(BGSSaveLoadManager, displayPlayerID) == 0xD8, "displayPlayerID offset");
