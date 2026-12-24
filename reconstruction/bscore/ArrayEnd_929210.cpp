// Source exposure: mixed (the pinned image listing; through bscore/BSTArray.h, CommonLibSSE-NG declarations).
// Code origin: Stamped as a twin of 0x10dc40 (bscore/ArrayEnd_10dc40, same change): source copied; only the names differ.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x929210 ArrayEnd_929210::End
// CI hash: 0x929210 ?End@ArrayEnd_929210@@QEAA?AUIterator@1@XZ
// Adapted bodies: the compared body, from its twin 0x10dc40 (bscore/ArrayEnd_10dc40.cpp), same change.
#include "ArrayEnd_929210.h"

// Returns the position after the last element, or a null position when the array is empty.
ArrayEnd_929210::Iterator ArrayEnd_929210::End()
{
    if (size == 0) {
        return Iterator(nullptr);
    }
    return Iterator(static_cast<Element_929210*>(data) + size);
}
