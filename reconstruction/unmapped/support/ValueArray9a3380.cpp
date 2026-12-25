// Source exposure: binary-analysis (the pinned image listing).
// Code origin: written from the pinned image listing as a twin of 0x202a60 (unmapped/support/PointerArray202a60, this author's own unit): source copied, names and the element type replaced.
// SPDX-License-Identifier: CC0-1.0
// 0x9a3380 ValueArray9a3380::BeforeFirst
// CI hash: 0x9a3380 ?BeforeFirst@ValueArray9a3380@@QEBA?AUIterator@1@XZ
// Adapted bodies: the compared body, from its twin 0x202a60 (unmapped/support/PointerArray202a60.cpp)
#include "ValueArray9a3380.h"

// Gives the place just before the first element, or an empty place when the array has no elements.
ValueArray9a3380::Iterator ValueArray9a3380::BeforeFirst() const
{
    if (count == 0) {
        return Iterator(nullptr);
    }
    return Iterator(items - 1);
}
