// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; community declarations through the included header).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// PlayerCharacter: EXE_RTTI
// BSSoundHandle::IsPlaying: CRASHLOGGER_PDB(59818@2026.10.24)
// g_defaultSoundID20cc2f0, g_defaultAssumeSuccess20cc2f4, g_defaultSoundState20cc2f8, loopSound, loopSoundCounter, unk6A4: GUESS(low); as in PlayerCharacter_754980.h
// PlayerCharacter_754690, SoundHandle_754690, Function754690, Clear, unk60, a_formID, a_source: GUESS(low)
// Adapted bodies: none
#pragma once

#include "PlayerCharacter_754790.h"

// The values of an empty sound handle.
extern std::uint32_t g_defaultSoundID20cc2f0;
extern bool          g_defaultAssumeSuccess20cc2f4;
extern std::uint32_t g_defaultSoundState20cc2f8;

// The merged BSSoundHandle lacks IsPlaying and copies the padding of a handle too.
class SoundHandle_754690 : public BSSoundHandle
{
public:
    bool IsPlaying() const;  // callee at 0xcc96e0, declared only

    void Clear()
    {
        soundID = g_defaultSoundID20cc2f0;
        assumeSuccess = g_defaultAssumeSuccess20cc2f4;
        state = g_defaultSoundState20cc2f8;
    }

    SoundHandle_754690& operator=(const BSSoundHandle& a_source)
    {
        soundID = a_source.soundID;
        assumeSuccess = a_source.assumeSuccess;
        state = a_source.state;
        return *this;
    }
};
static_assert(sizeof(SoundHandle_754690) == 0xC, "sound handle size");

// A view of PlayerCharacter with its looping sound.
class PlayerCharacter_754690 : public Character
{
public:
    // Plays the looping sound a_formID on the player.
    void Function754690(std::uint32_t a_formID);  // compared: 0x754690

    std::uint8_t       unk60[0x638];      // 060
    SoundHandle_754690 loopSound;         // 698
    std::uint8_t       unk6A4[0x2FC];     // 6A4
    std::uint32_t      loopSoundCounter;  // 9A0
};
static_assert(offsetof(PlayerCharacter_754690, loopSound) == 0x698, "loopSound offset");
static_assert(offsetof(PlayerCharacter_754690, loopSoundCounter) == 0x9A0, "loopSoundCounter offset");
