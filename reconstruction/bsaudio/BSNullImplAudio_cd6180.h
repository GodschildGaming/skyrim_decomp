// Source exposure: mixed (community headers; CrashLogger PDB names; sibling-build symbol names; the pinned image listing; through AutoMemContext.h and the audio headers, sibling decompilation code and run-time type information).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSNullImplAudio_cd6180, BSNullImplGameSound_cd6180, BSNullImplGameSound_cd6180::BSNullImplGameSound_cd6180, SoundInit, kSoundContext, a_init, a_size: GUESS(low) STANDIN
// BSNullImplAudio_cd6180::GetGameSound: SYMBOLS(tesv-2013-map)
// BSNullImplAudio: from BSNullImplAudio_cd6310.h, labelled there
// BSNullImplGameSound, BSGameSound: from BSNullImplGameSound_cd6a20.h, labelled there
// MemoryManager, AutoMemContext: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../bscore/AutoMemContext.h"
#include "../bscore/MemoryManager.h"
#include "BSNullImplGameSound_cd6a20.h"
#include "BSNullImplAudio_cd6310.h"

class SoundInit;

// guess: the allocation context the sounds are made under
constexpr std::uint32_t kSoundContext = 0x2C;

// BSNullImplGameSound over a constructor with a parameter: the merged class declares it without one, the call passes one.
class BSNullImplGameSound_cd6180 : public BSNullImplGameSound
{
public:
    explicit BSNullImplGameSound_cd6180(const SoundInit& a_init);  // callee at 0xcd6a20

    // The specification is throw() because the function tests the result before it constructs.
    static void* operator new(std::size_t a_size) throw()
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }
};
static_assert(sizeof(BSNullImplGameSound_cd6180) == 0xD8, "the size the function requests");

// BSNullImplAudio with one more member: the merged class lacks GetGameSound.
class BSNullImplAudio_cd6180 : public BSNullImplAudio
{
public:
    BSGameSound* GetGameSound(const SoundInit& a_init);  // compared: 0xcd6180
};
