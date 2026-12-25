// Source exposure: mixed (community headers; the executable's run-time type information; the pinned image listing).
// Code origin: the teardown code follows from the types of the two global arrays; the array template and the element parts come from the merged headers named below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x17439e0 g_array31a4f98 (teardown)
// 0x17a4ca0 g_array3256070 (teardown)
// CI hash: 0x17439e0 ??__Fg_array31a4f98@@YAXXZ
// CI hash: 0x17a4ca0 ??__Fg_array3256070@@YAXXZ
// Adapted bodies: BSTArray::~BSTArray, from bscore/BSTArray_585690.h
#include "BSTArray_17439e0.h"

// At exit each array destroys its elements, then frees its storage.
BSTArray<Pair17439e0> g_array31a4f98;
BSTArray<Pair17a4ca0> g_array3256070;
