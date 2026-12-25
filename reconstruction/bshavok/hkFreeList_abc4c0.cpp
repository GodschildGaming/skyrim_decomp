// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; FO4 PDB layout through the included header; sibling body).
// Code origin: adapted from the sibling decompilation's body and checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xabc4c0 hkFreeList_abc4c0::_checkFreeBlocks
// CI hash: 0xabc4c0 ?_checkFreeBlocks@hkFreeList_abc4c0@@QEAA?AUhkBool@@XZ
// Adapted bodies: hkFreeList_abc4c0::_checkFreeBlocks, from the sibling body cited below (CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/havok/common/base/memory/allocator/freelist/hkfreelist.cpp:234 (hkFreeList::ValidateFreeList)
#include "hkFreeList_abc4c0.h"

// Checks the two counters, then that every free element is aligned and starts an element of an active block.
hkBool hkFreeList_abc4c0::_checkFreeBlocks()
{
    if (_calcNumFreeElements() != m_numFreeElements) {
        return false;
    }
    if (_calcTotalNumElements() != m_totalNumElements) {
        return false;
    }
    for (const hkFreeListElement* element = m_free; element; element = element->m_next) {
        const std::uint64_t address = reinterpret_cast<std::uint64_t>(element);
        if ((address & (m_align - 1)) != 0) {
            return false;
        }
        const hkFreeListBlock* block = m_activeBlocks;
        while (block) {
            const std::uint64_t start = reinterpret_cast<std::uint64_t>(block->m_start);
            if (address >= start && address < start + block->m_numElements * m_elementSize) {
                if ((address - start) % m_elementSize != 0) {
                    return false;
                }
                break;
            }
            block = block->m_next;
        }
        if (!block) {
            return false;
        }
    }
    return true;
}
