// Source exposure: mixed (the pinned image listing; the array template of the included bscore/BSTArray_3aa130.h, which draws on sibling game code, type information and community headers).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing; BSTArray and its Add are used as bscore/BSTArray_3aa130.h defines them.
// 0x126ffd0 BSTArray<std::shared_ptr<Owner126ffd0>, BSTArrayHeapAllocator>::Add
// Adapted bodies: none; the instantiated body stands in bscore/BSTArray_3aa130.h
// CI hash: 0x126ffd0 ??$Add@AEBV?$shared_ptr@VOwner126ffd0@@@std@@@?$BSTArray@V?$shared_ptr@VOwner126ffd0@@@std@@VBSTArrayHeapAllocator@@@@QEAAIAEBV?$shared_ptr@VOwner126ffd0@@@std@@@Z
#include "Owner126ffd0_126ffd0.h"

// Appends a copy of the shared pointer and returns its index, or 0xFFFFFFFF when there is no room.
template std::uint32_t BSTArray<std::shared_ptr<Owner126ffd0>, BSTArrayHeapAllocator>::Add<const std::shared_ptr<Owner126ffd0>&>(
    const std::shared_ptr<Owner126ffd0>& a_arg);
