// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community headers through the included header).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14055d170.cpp:1
// 0x502800 ScrapList502800::~ScrapList502800
// CI hash: 0x502800 ??1ScrapList502800@@QEAA@XZ
// Adapted bodies: the destructor, Clear and Free follow BSScrapList in the cited file of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
#include "ScrapList502800.h"

// Frees all nodes, then the sentinel.
ScrapList502800::~ScrapList502800()
{
    Clear();
    if (pSentinel) {
        Free(pSentinel);
        pSentinel = nullptr;
    }
}
