// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; FO4 PDB layout through the included header; sibling body).
// Code origin: adapted from the sibling decompilation's body and checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkFreeList_abc4c0::_checkFreeBlocks, _calcNumFreeElements, _calcTotalNumElements: CRASHLOGGER_PDB(59818@2026.10.24)
// hkFreeListElement::m_next: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// hkFreeListElement, hkFreeList_abc4c0, address, element, block: GUESS(low)
// Adapted bodies: hkFreeList_abc4c0::_checkFreeBlocks, from the sibling body cited below (CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/havok/common/base/memory/allocator/freelist/hkfreelist.cpp:234 (hkFreeList::ValidateFreeList)
#pragma once

#include <cstdint>

#include "hkBool.h"
#include "hkFreeList_abbef0.h"

// A free element holds the link to the next free one.
struct hkFreeListElement
{
    hkFreeListElement* m_next;  // 00
};

// The free list with the functions the shared header lacks.
class hkFreeList_abc4c0 : public hkFreeList
{
public:
    hkBool _checkFreeBlocks();

private:
    std::uint64_t _calcNumFreeElements();   // callee at 0xabc130
    std::uint64_t _calcTotalNumElements();  // callee at 0xabc190
};
