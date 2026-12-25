// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community headers and Fallout 4 PDB names through the included headers).
// Code origin: declarations follow the pinned image listing; the shape of the block member follows the cited sibling.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1400b0000_c_f4.cpp:22
// Holder1267f0, HeapBlock1267f0, SharedEntry1267f0, FreeBlock1267f0, a_block, Free, block, block18, entry, data, value, unk00, unk10, unk20: GUESS(low) STANDIN
// MemoryManager: declared in bscore/MemoryManager.h
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/MemoryManager.h"

// Gives one block back to the engine heap.
inline void FreeBlock1267f0(void* a_block)
{
    MemoryManager::Instance().Deallocate(a_block, false);
}

// One heap block that is given back, and forgotten, with its owner.
struct HeapBlock1267f0
{
    ~HeapBlock1267f0()
    {
        if (data) {
            Free(data);
            data = nullptr;
        }
    }

    // Gives a block back to the engine heap.
    // noexcept: the target's exception data has a terminate state covering this release, and that state begins only
    // behind the test for a block. The other release, of block18, has no such state and uses the plain helper.
    static void Free(void* a_block) noexcept { MemoryManager::Instance().Deallocate(a_block, false); }

    void* data;  // 00
};

// A pointer to an object that is also listed in a global table.
struct SharedEntry1267f0
{
    ~SharedEntry1267f0();  // callee at 0x15d4d00

    void* value;  // 00
};

class Holder1267f0
{
public:
    ~Holder1267f0();

private:
    std::uint8_t      unk00[0x8];  // 00
    HeapBlock1267f0   block;       // 08
    std::uint8_t      unk10[0x8];  // 10
    void*             block18;     // 18
    std::uint8_t      unk20[0x8];  // 20
    SharedEntry1267f0 entry;       // 28
};
static_assert(sizeof(Holder1267f0) == 0x30, "the members end with the shared entry");
