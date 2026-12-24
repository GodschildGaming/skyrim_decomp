// Source exposure: mixed (the pinned image listing; community headers, through the included header).
// Code origin: stamped as a twin of 0x1245510 (reconstruction/unmapped/support/FreeFunction_1245510.cpp), with the array type of the merged bscore/BSTSmallArray_cd27f0.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xcdc9d0 Functioncdc9d0
// CI hash: 0xcdc9d0 ?Functioncdc9d0@@YAPEAPEAXPEAV?$BSTSmallArray@$0CI@@@PEAPEAX@Z
// Adapted bodies: the compared body, from its twin 0x1245510 (reconstruction/unmapped/support/FreeFunction_1245510.cpp); GetData, which it calls, is adapted from CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSTArray.h:190 (MIT) in the included header.
#include "FreeFunction_cdc9d0.h"

// Writes the address of the first element to a_out, or null when the array is empty, and returns a_out.
void** Functioncdc9d0(BSTSmallArray<0x28>* a_array, void** a_out)
{
    if (a_array->size == 0) {
        *a_out = nullptr;
        return a_out;
    }

    *a_out = a_array->GetData();
    return a_out;
}
