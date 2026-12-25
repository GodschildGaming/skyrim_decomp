// Source exposure: mixed (the game's run-time type names; CrashLogger PDB names; community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// AudioLoadToCacheTask, BSXAudio2GameSound: EXE_RTTI
// AudioLoadToCacheTask::Functioncd0fc0, BSXAudio2GameSound::Functioncd53d0, sound, a_enabled: GUESS(low); the PDB has no real name for either function
// BSAudioManager and BSGameSound: from bsaudio/BSAudioManager_ccb540.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "BSAudioManager_ccb540.h"

class BSXAudio2GameSound : public BSGameSound
{
public:
    std::uint32_t Functioncd53d0(bool a_enabled);  // callee at 0xcd53d0
};

// The background job that loads a sound for the cache.
class AudioLoadToCacheTask
{
public:
    // Lets go of the sound without adding it to the cache.
    void Functioncd0fc0();  // compared: 0xcd0fc0

    std::uint8_t unk00[0x38];   // 00
    BSXAudio2GameSound* sound;  // 38
};
static_assert(offsetof(AudioLoadToCacheTask, sound) == 0x38, "AudioLoadToCacheTask::sound");
