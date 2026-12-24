// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing, on the merged array classes of bscore/BSTArray.h.
// SPDX-License-Identifier: CC0-1.0
// 0x385ad0 ArrayEnd_385ad0::End
// CI hash: 0x385ad0 ?End@ArrayEnd_385ad0@@QEBA?AVArrayIterator385ad0@@XZ
// Adapted bodies: none.
#include "ArrayEnd_385ad0.h"

// Returns the position after the last element, or an empty iterator for an array without elements.
ArrayIterator385ad0 ArrayEnd_385ad0::End() const
{
    if (size == 0) {
        return ArrayIterator385ad0(nullptr);
    }
    return ArrayIterator385ad0(static_cast<Element385ad0*>(data) + size);
}
