// Source exposure: mixed (community declarations; sibling-build symbol names; the pinned image listing).
// Code origin: the lock body follows CommonLibSSE-NG BSSpinLock::Lock as in the merged gamebryo/nimain/NiCamera_935fb0.cpp; the rest is written from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSDynamicLines: STANDIN GUESS(low); the owner is taken from the neighbouring BSDynamicLines functions and the matching offsets, no table holds this function
// LockDynamicData, unk00: GUESS(low)
// dynamicData, lock: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the names of the same members of BSDynamicTriShape
// dynamicDataSize, unk16C: GUESS(low)
// BSSpinLock: from the merged bscore/BSSpinLock.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../bscore/BSSpinLock.h"

// Lines whose vertices change at run time.
class BSDynamicLines
{
public:
    void* LockDynamicData();  // compared: 0x15713c0

    std::uint8_t  unk00[0x160];     // 000
    std::uint32_t dynamicDataSize;  // 160
    BSSpinLock    lock;             // 164
    std::uint32_t unk16C;           // 16C
    void*         dynamicData;      // 170
};
static_assert(offsetof(BSDynamicLines, lock) == 0x164, "BSDynamicLines::lock offset");
static_assert(offsetof(BSDynamicLines, dynamicData) == 0x170, "BSDynamicLines::dynamicData offset");
