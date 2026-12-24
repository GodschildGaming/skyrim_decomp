// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xc78150 Ownerc78150::Functionc78150
// Adapted bodies: none.
// CI hash: 0xc78150 ?Functionc78150@Ownerc78150@@QEAAH_KPEAI@Z
#include "Ownerc78150_c78150.h"

// Asks the helper for the slot that holds a_key; returns 1 when that slot is past the last one
// (hashMask), otherwise copies the value of the slot to a_out and returns 0.
std::int32_t Ownerc78150::Functionc78150(std::uint64_t a_key, std::uint32_t* a_out)
{
    const std::int32_t index = Calleec77fa0(a_key);
    if (index <= hashMask) {
        *a_out = entries[index].value;
        return 0;
    }
    return 1;
}
