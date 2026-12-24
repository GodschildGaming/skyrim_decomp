// Source exposure: mixed (the pinned image listing; through bscore/BSTArray.h, CommonLibSSE-NG declarations).
// Code origin: Stamped as a twin of 0x10dc40 (bscore/ArrayEnd_10dc40, same change): source copied; only the names differ.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x111790 ArrayEnd_111790::End
// CI hash: 0x111790 ?End@ArrayEnd_111790@@QEAA?AUIterator@1@XZ
// Adapted bodies: the compared body, from its twin 0x10dc40 (bscore/ArrayEnd_10dc40.cpp), same change.
#include "ArrayEnd_111790.h"

// Returns the position after the last element, or a null position when the array is empty.
ArrayEnd_111790::Iterator ArrayEnd_111790::End()
{
    if (size == 0) {
        return Iterator(nullptr);
    }
    return Iterator(static_cast<Element_111790*>(data) + size);
}
