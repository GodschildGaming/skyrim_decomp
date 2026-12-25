// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community headers; Fallout 4 PDB names and the public Fallout 3 sibling decompilation through the included headers).
// Code origin: declarations follow the cited sibling; offsets come from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1401400c0.cpp:1
// BGSIdleCollection::RemoveIdleAtIndex: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BGSIdleCollection, idleFlags, idleCount, idles, timerCheckForIdle, TESIdleForm: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// kIdleListContext, unk00, a_index, a_size, a_memory: GUESS(low) STANDIN
// AutoMemContext, MemoryManager: declared in the included headers
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/AutoMemContext.h"
#include "../../bscore/MemoryManager.h"

class TESIdleForm;

// The game's global array new and delete.
inline void* operator new[](std::size_t a_size)
{
    return MemoryManager::Instance().Allocate(a_size, 0, false);
}

inline void operator delete[](void* a_memory) noexcept
{
    MemoryManager::Instance().Deallocate(a_memory, false);
}

class BGSIdleCollection
{
public:
    // Takes one idle out of the list; a list that becomes empty is given back.
    void RemoveIdleAtIndex(std::uint32_t a_index);

    std::uint64_t unk00;              // 00
    std::uint8_t  idleFlags;          // 08
    std::uint8_t  idleCount;          // 09
    TESIdleForm** idles;              // 10
    float         timerCheckForIdle;  // 18
};
static_assert(offsetof(BGSIdleCollection, idles) == 0x10, "BGSIdleCollection array offset");
static_assert(sizeof(BGSIdleCollection) == 0x20, "BGSIdleCollection size");
