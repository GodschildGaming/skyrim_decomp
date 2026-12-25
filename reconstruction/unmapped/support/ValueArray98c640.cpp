// Source exposure: binary-analysis (the pinned image listing).
// Code origin: written from the pinned image listing as a twin of 0x202a60 (unmapped/support/PointerArray202a60, this author's own unit): source copied, names and the element type replaced.
// SPDX-License-Identifier: CC0-1.0
// 0x98c640 ValueArray98c640::BeforeFirst
// CI hash: 0x98c640 ?BeforeFirst@ValueArray98c640@@QEBA?AUIterator@1@XZ
// Adapted bodies: the compared body, from its twin 0x202a60 (unmapped/support/PointerArray202a60.cpp)
#include "ValueArray98c640.h"

// Gives the place just before the first element, or an empty place when the array has no elements.
ValueArray98c640::Iterator ValueArray98c640::BeforeFirst() const
{
    if (count == 0) {
        return Iterator(nullptr);
    }
    return Iterator(items - 1);
}
