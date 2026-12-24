// Source exposure: mixed (the pinned image listing; community headers, through the included header).
// Code origin: stamped as a twin of 0x1245510 (reconstruction/unmapped/support/FreeFunction_1245510.cpp), with the array type of the merged bscore/BSTSmallArray_cd27f0.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xcd46d0 Functioncd46d0
// CI hash: 0xcd46d0 ?Functioncd46d0@@YAPEAPEAXPEAV?$BSTSmallArray@$0CA@@@PEAPEAX@Z
// Adapted bodies: the compared body, from its twin 0x1245510 (reconstruction/unmapped/support/FreeFunction_1245510.cpp); GetData, which it calls, is adapted from CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSTArray.h:190 (MIT) in the included header.
#include "FreeFunction_cd46d0.h"

// Writes the address of the first element to a_out, or null when the array is empty, and returns a_out.
void** Functioncd46d0(BSTSmallArray<0x20>* a_array, void** a_out)
{
    if (a_array->size == 0) {
        *a_out = nullptr;
        return a_out;
    }

    *a_out = a_array->GetData();
    return a_out;
}
