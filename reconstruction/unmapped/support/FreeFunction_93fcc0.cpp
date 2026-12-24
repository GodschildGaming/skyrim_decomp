// Source exposure: mixed (the pinned image listing; community headers, through the included header).
// Code origin: stamped as a twin of 0x5523f0 (reconstruction/unmapped/support/FreeFunction_5523f0.cpp), with the array type of the merged bscore/BSTSmallArray_cd27f0.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x93fcc0 Function93fcc0
// CI hash: 0x93fcc0 ?Function93fcc0@@YAPEAPEAXPEAV?$BSTSmallArray@$0OA@@@PEAPEAX@Z
// Adapted bodies: the compared body, from its twin 0x5523f0 (reconstruction/unmapped/support/FreeFunction_5523f0.cpp); GetData, which it calls, is adapted from CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSTArray.h:190 (MIT) in the included header.
#include "FreeFunction_93fcc0.h"

// Writes the address of the first element to a_out, or null when the array is empty, and returns a_out.
void** Function93fcc0(BSTSmallArray<0xE0>* a_array, void** a_out)
{
    if (a_array->size == 0) {
        *a_out = nullptr;
        return a_out;
    }

    *a_out = a_array->GetData();
    return a_out;
}
