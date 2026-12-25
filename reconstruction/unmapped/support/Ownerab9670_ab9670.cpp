// Source exposure: mixed (the pinned image listing; bshavok/hkBool.h).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xab9670 Ownerab9670::Functionab9670
// CI hash: 0xab9670 ?Functionab9670@Ownerab9670@@SA?AUhkBool@@AEBUKeyab9670@@0@Z
// Adapted bodies: none.
#include "Ownerab9670_ab9670.h"

// guess: returns whether a_left orders first: the smaller unk08, or on equal unk08 the larger unk10.
hkBool Ownerab9670::Functionab9670(const Keyab9670& a_left, const Keyab9670& a_right)
{
    if (a_left.unk08 == a_right.unk08) {
        return a_left.unk10 > a_right.unk10;
    }
    return a_left.unk08 < a_right.unk08;
}
