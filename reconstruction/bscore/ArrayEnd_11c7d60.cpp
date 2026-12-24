// Source exposure: binary-analysis (the pinned image listing).
// Code origin: adapted from this author's own unit for 0x385ad0 (same change); only the class and the array it derives from differ.
// SPDX-License-Identifier: CC0-1.0
// 0x11c7d60 ArrayEnd_11c7d60::End
// CI hash: 0x11c7d60 ?End@ArrayEnd_11c7d60@@QEBA?AVArrayIterator385ad0@@XZ
// Adapted bodies: the compared body, from its twin 0x385ad0 (bscore/ArrayEnd_385ad0), same change.
#include "ArrayEnd_11c7d60.h"

// Returns the position after the last element, or an empty iterator for an array without elements.
ArrayIterator385ad0 ArrayEnd_11c7d60::End() const
{
    if (size == 0) {
        return ArrayIterator385ad0(nullptr);
    }
    return ArrayIterator385ad0(static_cast<Element385ad0*>(data) + size);
}
