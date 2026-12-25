// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations through unmapped/support/Owner8fc2d0_8fc2d0.h and bscore/BSTArray.h).
// Code origin: adapted from the merged 0x8fc2d0 (unmapped/support/Owner8fc2d0_8fc2d0); the inline size comes from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0xbc38d0 SmallRefArraybc38d0::~SmallRefArraybc38d0
// CI hash: 0xbc38d0 ??1SmallRefArraybc38d0@@QEAA@XZ
// Adapted bodies: the compared body, from 0x8fc2d0 (unmapped/support/Owner8fc2d0_8fc2d0.cpp).
#include "SmallRefArraybc38d0.h"

// Releases every reference in order, frees the heap block, then clears the count.
SmallRefArraybc38d0::~SmallRefArraybc38d0()
{
    if (GetData()) {
        std::uint32_t total = count.size;
        Ref8fc2d0* element = static_cast<Ref8fc2d0*>(GetData());
        if (total != 0) {
            std::size_t remaining = total;
            do {
                element->~Ref8fc2d0();
                ++element;
                --remaining;
            } while (remaining != 0);
        }
        Free_ce2900();
        count.size = 0;
    }
}
