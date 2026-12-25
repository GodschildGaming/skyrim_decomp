// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations and sibling source through NiPointer.h).
// Code origin: adapted from the merged twin 0xf530e0 (reconstruction/gamebryo/nimain/NiTArrayf530e0.cpp) and written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0xf53140 PointerArray_f53140::~PointerArray_f53140
// CI hash: 0xf53140 ??1PointerArray_f53140@@QEAA@XZ
// Adapted bodies: the compared body, from its twin 0xf530e0 (reconstruction/gamebryo/nimain/NiTArrayf530e0.cpp).
#include "PointerArray_f53140.h"

// Releases every reference and frees the array.
PointerArray_f53140::~PointerArray_f53140()
{
    delete[] pointers;
}
