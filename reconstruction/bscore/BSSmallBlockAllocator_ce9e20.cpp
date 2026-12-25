// Source exposure: mixed (community declarations; the pinned image listing; the unit of the deleting form, 0xceb0c0).
// Code origin: adapted from reconstruction/bscore/BSSmallBlockAllocator_ceb0c0.cpp in this repository, which has the deleting form; checked against the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xce9e20 BSSmallBlockAllocator::~BSSmallBlockAllocator
// CI hash: 0xce9e20 ??1BSSmallBlockAllocator@@UEAA@XZ
// Adapted bodies: 0xce9e20 from reconstruction/bscore/BSSmallBlockAllocator_ceb0c0.cpp.
// kMemRelease: GUESS(low); the Windows constant MEM_RELEASE
#include "BSSmallBlockAllocator_ce9e20.h"

constexpr unsigned long kMemRelease = 0x8000;

// Gives the reserved address space back to the system. The lock and the pools release themselves.
BSSmallBlockAllocator::~BSSmallBlockAllocator()
{
    if (allocBase) {
        VirtualFree(allocBase, 0, kMemRelease);
    }
}
