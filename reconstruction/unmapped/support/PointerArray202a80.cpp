// Source exposure: binary-analysis (the pinned image listing).
// Code origin: stamped as a twin of 0x202a60 (reconstruction/unmapped/support/PointerArray202a60.cpp, same change); checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x202a80 PointerArray202a80::BeforeFirst
// CI hash: 0x202a80 ?BeforeFirst@PointerArray202a80@@QEBA?AUIterator@1@XZ
// Adapted bodies: the compared body, from its twin 0x202a60 (reconstruction/unmapped/support/PointerArray202a60.cpp)
#include "PointerArray202a80.h"

// Gives the place just before the first element, or an empty place when the array has no elements.
PointerArray202a80::Iterator PointerArray202a80::BeforeFirst() const
{
    if (count == 0) {
        return Iterator(nullptr);
    }
    return Iterator(items - 1);
}
