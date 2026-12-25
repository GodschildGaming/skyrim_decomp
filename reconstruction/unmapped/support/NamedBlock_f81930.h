// Source exposure: mixed (the pinned image listing; community declarations, sibling symbol-file names and sibling sources through the included shared headers).
// Code origin: adapted from the merged twin 0xeb95f0 (reconstruction/unmapped/support/ArchiveFile_eb95f0.cpp) and written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NamedBlock_f81930, FreePooled, a_block, block, name, unk10, owner: GUESS(low); an element of the array that 0xf81890 destroys
// BSFixedString_f81930, data: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/MemoryManager.h"
#include "gamebryo/nimain/NiPointer.h"

// A counted string of the engine's shared table; the destructor is out of line.
// The merged view of BSFixedString declares no destructor, which this unit needs.
class BSFixedString_f81930
{
public:
    ~BSFixedString_f81930();

    const char* data;  // 00
};

// Gives a block back to the engine heap.
// noexcept: the target's exception data has a terminate state covering the calls of this release.
inline void FreePooled(void* a_block) noexcept
{
    MemoryManager::Instance().Deallocate(a_block, false);
}

// A block of the engine heap with a name and one counted reference.
struct NamedBlock_f81930
{
    ~NamedBlock_f81930();  // compared: 0xf81930

    void*                  block;  // 00
    BSFixedString_f81930   name;   // 08
    std::uint64_t          unk10;  // 10
    NiPointer<NiRefObject> owner;  // 18
};
static_assert(offsetof(NamedBlock_f81930, owner) == 0x18, "owner offset");
static_assert(sizeof(NamedBlock_f81930) == 0x20, "NamedBlock_f81930 size");
