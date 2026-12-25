// Source exposure: mixed (the pinned image listing; bshavok/hkBool.h; the twin unit reconstruction/unmapped/support/Ownerab9670_ab9670.cpp).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0xab9670 (unmapped/support/Ownerab9670_ab9670.cpp): source copied, names replaced by placeholders, no other change.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xac1e10 Ownerac1e10::Functionac1e10
// CI hash: 0xac1e10 ?Functionac1e10@Ownerac1e10@@SA?AUhkBool@@AEBUKeyac1e10@@0@Z
// Adapted bodies: the body, from repository unit 0xab9670.
#include "Ownerac1e10_ac1e10.h"

// guess: returns whether a_left orders first: the smaller unk08, or on equal unk08 the larger unk10.
hkBool Ownerac1e10::Functionac1e10(const Keyac1e10& a_left, const Keyac1e10& a_right)
{
    if (a_left.unk08 == a_right.unk08) {
        return a_left.unk10 > a_right.unk10;
    }
    return a_left.unk08 < a_right.unk08;
}
