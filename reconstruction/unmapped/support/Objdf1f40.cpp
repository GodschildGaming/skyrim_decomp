// Source exposure: binary-analysis (the pinned image listing).
// Code origin: adapted from the matched twin 0x1253640 (reconstruction/unmapped/support/Obj1253640.cpp); offsets and types from this function's own listing.
// SPDX-License-Identifier: CC0-1.0
// 0xdf1f40 Objdf1f40::Functiondf1f40
// CI hash: 0xdf1f40 ?Functiondf1f40@Objdf1f40@@QEBAIXZ
// Adapted bodies: the compared body, from its twin 0x1253640 (reconstruction/unmapped/support/Obj1253640.cpp).
#include "Objdf1f40.h"

// Returns the value from the target, or 1 without a target.
std::uint32_t Objdf1f40::Functiondf1f40() const
{
    if (target) {
        return target->unkE0;
    }
    return 1;
}
