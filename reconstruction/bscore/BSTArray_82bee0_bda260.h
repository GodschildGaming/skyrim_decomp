// Source exposure: mixed (the pinned image listing and its run-time type information; 2013 map symbol names; the included twin header, which has community declarations).
// Code origin: a twin of 0x82bee0 (bscore/BSTArray_82bee0), whose template it instantiates; that unit follows the merged gamebryo/nimain/BSBoneLODExtraData_fffbf0.h (0xfffbf0).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: InsertUninitialized, from its twin 0x82bee0 (reconstruction/bscore/BSTArray_82bee0.h), which follows InsertSorted in reconstruction/gamebryo/nimain/BSBoneLODExtraData_fffbf0.h
// PushediStateInfo_bda260: STANDIN SYMBOLS(tesv-2013-map); BShkbAnimationGraph::PushediStateInfo, which the merged declaration of BShkbAnimationGraph leaves out
// InsertUninitialized: SYMBOLS(tesv-2013-map)
// BSTTuple<int, PushediStateInfo_bda260> as the element: GUESS(low); the 2013 map has this insertion for these pairs in an array with room for one of them, as here
// unk00, unk08: GUESS(low); only the size of the pair is known, 0x18
// BSTArray_82bee0, BSTSmallArrayHeapAllocator, BSTTuple: declared and labelled in the included header
#pragma once

#include <cstdint>

#include "bscore/BSTArray_82bee0.h"

struct PushediStateInfo_bda260
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
};
static_assert(sizeof(BSTTuple<int, PushediStateInfo_bda260>) == 0x18, "element size");

// Instantiated in the matching .cpp.
extern template class BSTArray_82bee0<BSTTuple<int, PushediStateInfo_bda260>, BSTSmallArrayHeapAllocator<24>>;  // compared: 0xbda260
