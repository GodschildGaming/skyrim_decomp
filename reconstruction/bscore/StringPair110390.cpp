// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community headers through the included headers; Fallout 4 PDB names through the included headers).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140b60000_c_f4_mbstarrayheap-bstarray.cpp:31
// 0x110390 StringPair110390::~StringPair110390
// CI hash: 0x110390 ??1StringPair110390@@QEAA@XZ
// Adapted bodies: the release of each text follows the destructor of BSStringT in the cited file of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
#include "StringPair110390.h"

// Frees both texts, the last member first.
StringPair110390::~StringPair110390()
{
    if (second.pString) {
        HeapString110390::Free(second.pString);
        second.pString = nullptr;
    }
    if (first.pString) {
        HeapString110390::Free(first.pString);
        first.pString = nullptr;
    }
}
