// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; FO4 PDB layout through the included header; member names of the sibling decompilation).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkFreeList_abbef0::_getSortedBlockHeads: CRASHLOGGER_PDB(59818@2026.10.24)
// hkFreeListBlock::m_next, hkFreeListBlock::m_start, hkFreeListBlock::m_numElements: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// hkFreeList_abbef0, SortBlocks, a_blocks, a_headsOut, count: GUESS(low)
// hkFreeListBlock, unk08: GUESS(low); the shared header only names the block type
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkFreeList_abc740.h"

// One block of elements; the blocks of a list are chained.
struct hkFreeListBlock
{
    hkFreeListBlock* m_next;         // 00
    std::uint64_t    unk08;          // 08
    std::uint8_t*    m_start;        // 10
    std::uint64_t    m_numElements;  // 18
};
static_assert(offsetof(hkFreeListBlock, m_numElements) == 0x18, "block element count offset");

// The free list with the functions the shared header lacks.
class hkFreeList_abbef0 : public hkFreeList
{
public:
    std::int32_t _getSortedBlockHeads(hkFreeListBlock** a_headsOut);

private:
    static hkFreeListBlock* SortBlocks(hkFreeListBlock* a_blocks);  // callee at 0xabc930
};
