// Source exposure: mixed (the pinned image listing; through BSTArray.h, CommonLibSSE-NG declarations).
// Code origin: written after the merged unit of 0x665fc0 (unmapped/leaves/Unk665fc0_665fc0); the value tested is the element count of a global array.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x597990 Function597990
// CI hash: 0x597990 ?Function597990@@YA_NXZ
// Adapted bodies: the compared body, from its twin 0x665fc0 (unmapped/leaves/Unk665fc0_665fc0.cpp).
#include "FreeFunction_597990.h"

// Tells whether the array holds any element.
bool Function597990()
{
    return gArray3210ed0.size != 0;
}
