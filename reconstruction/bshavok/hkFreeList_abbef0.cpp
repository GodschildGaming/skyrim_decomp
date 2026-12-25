// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; FO4 PDB layout through the included header; member names of the sibling decompilation).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xabbef0 hkFreeList_abbef0::_getSortedBlockHeads
// CI hash: 0xabbef0 ?_getSortedBlockHeads@hkFreeList_abbef0@@QEAAHPEAPEAUhkFreeListBlock@@@Z
// Adapted bodies: none
#include "hkFreeList_abbef0.h"

// Sorts both block lists, writes the heads of those that are not empty and returns how many were written.
std::int32_t hkFreeList_abbef0::_getSortedBlockHeads(hkFreeListBlock** a_headsOut)
{
    m_activeBlocks = SortBlocks(m_activeBlocks);
    m_freeBlocks = SortBlocks(m_freeBlocks);

    std::int32_t count = 0;
    if (m_activeBlocks) {
        a_headsOut[count++] = m_activeBlocks;
    }
    if (m_freeBlocks) {
        a_headsOut[count++] = m_freeBlocks;
    }
    return count;
}
