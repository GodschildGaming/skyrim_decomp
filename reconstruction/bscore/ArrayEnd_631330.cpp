// Source exposure: binary-analysis (the pinned image listing).
// Code origin: adapted from this author's own unit for 0x385ad0 (same change); only the class differs.
// SPDX-License-Identifier: CC0-1.0
// 0x631330 ArrayEnd_631330::End
// CI hash: 0x631330 ?End@ArrayEnd_631330@@QEBA?AVArrayIterator385ad0@@XZ
// Adapted bodies: the compared body, from its twin 0x385ad0 (bscore/ArrayEnd_385ad0), same change.
#include "ArrayEnd_631330.h"

// Returns the position after the last element, or an empty iterator for an array without elements.
ArrayIterator385ad0 ArrayEnd_631330::End() const
{
    if (size == 0) {
        return ArrayIterator385ad0(nullptr);
    }
    return ArrayIterator385ad0(static_cast<Element385ad0*>(data) + size);
}
