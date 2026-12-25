// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x202a60 PointerArray202a60::BeforeFirst
// CI hash: 0x202a60 ?BeforeFirst@PointerArray202a60@@QEBA?AUIterator@1@XZ
// Adapted bodies: none.
#include "PointerArray202a60.h"

// Gives the place just before the first element, or an empty place when the array has no elements.
PointerArray202a60::Iterator PointerArray202a60::BeforeFirst() const
{
    if (count == 0) {
        return Iterator(nullptr);
    }
    return Iterator(items - 1);
}
