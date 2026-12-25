// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations and sibling source through NiPointer.h).
// Code origin: adapted from the merged twin 0xf530e0 (reconstruction/gamebryo/nimain/NiTArrayf530e0.cpp) and written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// PointerArray_f53140, pointers: GUESS(low); the element type is reduced to NiPointer<NiRefObject>
#pragma once

#include "gamebryo/nimain/NiPointer.h"

// Owns an array of counted references.
struct PointerArray_f53140
{
    ~PointerArray_f53140();  // compared: 0xf53140

    NiPointer<NiRefObject>* pointers;  // 00
};
static_assert(sizeof(PointerArray_f53140) == 0x8, "PointerArray_f53140 size");
