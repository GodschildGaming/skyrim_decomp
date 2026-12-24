// Source exposure: mixed (the pinned image listing; through bscore/BSTArray.h, CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x10dc40 ArrayEnd_10dc40::End
// CI hash: 0x10dc40 ?End@ArrayEnd_10dc40@@QEAA?AUIterator@1@XZ
// Adapted bodies: none.
#include "ArrayEnd_10dc40.h"

// Returns the position after the last element, or a null position when the array is empty.
ArrayEnd_10dc40::Iterator ArrayEnd_10dc40::End()
{
    if (size == 0) {
        return Iterator(nullptr);
    }
    return Iterator(static_cast<Element_10dc40*>(data) + size);
}
