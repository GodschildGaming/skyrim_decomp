// Source exposure: mixed (the pinned image listing and its run-time type information; 2013 map symbol names; the included twin header, which has community declarations).
// Code origin: a twin of 0x82bee0 (bscore/BSTArray_82bee0), whose template it instantiates; that unit follows the merged gamebryo/nimain/BSBoneLODExtraData_fffbf0.h (0xfffbf0).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: InsertUninitialized, from its twin 0x82bee0 (reconstruction/bscore/BSTArray_82bee0.h), which follows InsertSorted in reconstruction/gamebryo/nimain/BSBoneLODExtraData_fffbf0.h
// InsertUninitialized: SYMBOLS(tesv-2013-map)
// float as the element: GUESS(low); the 2013 map has this insertion for floats in an array with room for three of them, as here
// BSTArray_82bee0, BSTSmallArrayHeapAllocator: declared and labelled in the included header
#pragma once

#include "bscore/BSTArray_82bee0.h"

// Instantiated in the matching .cpp.
extern template class BSTArray_82bee0<float, BSTSmallArrayHeapAllocator<12>>;  // compared: 0xce3150
