// Source exposure: mixed (the pinned image listing; names from bshavok/hkBool.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0x10c6280 Owner10c6280::Function10c6280
// Adapted bodies: none.
// CI hash: 0x10c6280 ?Function10c6280@Owner10c6280@@SAHPEAX0UhkBool@@@Z
#include "Owner10c6280_10c6280.h"

// guess: runs up to three steps, one after the other, and stops at the first that reports a failure. Returns 1 when one of
// them returned anything but zero, otherwise 0.
std::int32_t Owner10c6280::Function10c6280(void* a_first, void* a_second, hkBool a_flag)
{
    if (Callee10c5b00(a_first, a_second) != 0) {
        return 1;
    }
    if (Callee10c7640(a_second, a_flag) != 0) {
        return 1;
    }
    return Callee10c7730(a_second) != 0;
}
