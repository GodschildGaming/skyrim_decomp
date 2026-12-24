// Source exposure: mixed (the pinned image listing; through bscore/BSTArray.h, CommonLibSSE-NG declarations).
// Code origin: Stamped as a twin of 0x10dc40 (bscore/ArrayEnd_10dc40, same change): source copied; the array class differs.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x5aea90 ArrayEnd_5aea90::End
// CI hash: 0x5aea90 ?End@ArrayEnd_5aea90@@QEAA?AUIterator@1@XZ
// Adapted bodies: the compared body, from its twin 0x10dc40 (bscore/ArrayEnd_10dc40.cpp), same change.
#include "ArrayEnd_5aea90.h"

// Returns the position after the last element, or a null position when the array is empty.
ArrayEnd_5aea90::Iterator ArrayEnd_5aea90::End()
{
    if (size == 0) {
        return Iterator(nullptr);
    }
    return Iterator(static_cast<Element_5aea90*>(data) + size);
}
