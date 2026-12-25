// Source exposure: mixed (community declarations; the run-time type information of the image; FO4 PDB hints and sibling source f3_decomp through the included shared headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; layout and names as in the merged unit BGSPerkRankArray_1db500.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSPerkRankArray: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI
// RankEntry: STANDIN GUESS(low); the element type of the merged unit 0x1db500
// BGSPerkRankArray::FreePerks: GUESS(low); the name the merged unit 0x1db500 gives this callee
// entries, count, unk00, rank, unk09, unk14, kPerkRankContext, a_block, context: GUESS(low)
// BaseFormComponent, MemoryManager, AutoMemContext: from declarations/BaseFormComponent.h, bscore/MemoryManager.h and bscore/AutoMemContext.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/AutoMemContext.h"
#include "bscore/MemoryManager.h"
#include "declarations/BaseFormComponent.h"

// The allocation context the entries are freed under.
constexpr std::uint32_t kPerkRankContext = 0x65;

// One element of the array: a pointer and a byte.
struct RankEntry
{
    // Returns the array's block to the memory manager.
    static void operator delete[](void* a_block) { MemoryManager::Instance().Deallocate(a_block, false); }

    void*        unk00;     // 00
    std::uint8_t rank;      // 08
    std::uint8_t unk09[7];  // 09
};
static_assert(sizeof(RankEntry) == 0x10, "RankEntry size");

class BGSPerkRankArray : public BaseFormComponent
{
public:
    // Frees the entries and empties the array; the argument is not read.
    void FreePerks(bool);  // compared: 0x1db450

    RankEntry*    entries;  // 08
    std::uint32_t count;    // 10
    std::uint32_t unk14;    // 14
};
static_assert(offsetof(BGSPerkRankArray, entries) == 0x08, "BGSPerkRankArray::entries offset");
static_assert(offsetof(BGSPerkRankArray, count) == 0x10, "BGSPerkRankArray::count offset");
static_assert(sizeof(BGSPerkRankArray) == 0x18, "BGSPerkRankArray size");
