// Source exposure: binary-analysis (the pinned image listing).
// Code origin: stamped as a twin of 0x202a60 (reconstruction/unmapped/support/PointerArray202a60.cpp, same change); checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x203b60 PointerArray203b60::BeforeFirst
// CI hash: 0x203b60 ?BeforeFirst@PointerArray203b60@@QEBA?AUIterator@1@XZ
// Adapted bodies: the compared body, from its twin 0x202a60 (reconstruction/unmapped/support/PointerArray202a60.cpp)
#include "PointerArray203b60.h"

// Gives the place just before the first element, or an empty place when the array has no elements.
PointerArray203b60::Iterator PointerArray203b60::BeforeFirst() const
{
    if (count == 0) {
        return Iterator(nullptr);
    }
    return Iterator(items - 1);
}
