// Source exposure: mixed (community headers; CrashLogger PDB names; sibling-build symbol names; the pinned image listing; through AutoMemContext.h and the audio headers, sibling decompilation code and run-time type information).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSXAudio2Audio_cd6f00, BSXAudio2GameSound_cd6f00, BSXAudio2GameSound_cd6f00::BSXAudio2GameSound_cd6f00, SoundInit, kSoundContext, a_init, a_size, unk0C8: GUESS(low) STANDIN
// BSXAudio2Audio_cd6f00::GetGameSound: SYMBOLS(tesv-2013-map)
// BSXAudio2Audio: from BSXAudio2Audio_cd7020.h, labelled there
// BSGameSound: from BSNullImplGameSound_cd6a20.h, labelled there
// MemoryManager, AutoMemContext: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../bscore/AutoMemContext.h"
#include "../bscore/MemoryManager.h"
#include "BSNullImplGameSound_cd6a20.h"
#include "BSXAudio2Audio_cd7020.h"

class SoundInit;

// guess: the allocation context the sounds are made under
constexpr std::uint32_t kSoundContext = 0x2C;

// The sound of the XAudio2 backend, down to its size.
class BSXAudio2GameSound_cd6f00 : public BSGameSound
{
public:
    explicit BSXAudio2GameSound_cd6f00(const SoundInit& a_init);  // callee at 0xcd8e00

    // The specification is throw() because the function tests the result before it constructs.
    static void* operator new(std::size_t a_size) throw()
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    std::uint8_t unk0C8[0x158];  // 0C8
};
static_assert(sizeof(BSXAudio2GameSound_cd6f00) == 0x220, "the size the function requests");

// BSXAudio2Audio with one more member: the merged class lacks GetGameSound.
class BSXAudio2Audio_cd6f00 : public BSXAudio2Audio
{
public:
    BSGameSound* GetGameSound(const SoundInit& a_init);  // compared: 0xcd6f00
};
