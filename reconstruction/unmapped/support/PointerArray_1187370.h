// Source exposure: mixed (the pinned image listing; through Owner1187470_1187470.h, CommonLibSSE-NG declarations; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// PointerArray_1187370: GUESS(low) STANDIN; an array of counted pointers
// ElementPtr1187470, g_globalHeap3275ae0: from the included header, labelled there
// data, count: GUESS(low)
// Use: GUESS(low); the image holds this code twice, and the number tells the two copies apart
#pragma once

#include <cstdint>

#include "Owner1187470_1187470.h"

template <int Use>
class PointerArray_1187370
{
public:
    ~PointerArray_1187370();

    ElementPtr1187470* data;   // 00
    std::uint64_t      count;  // 08
};
