// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x762520 Function762520
// CI hash: 0x762520 ?Function762520@@YA_NI@Z
// Adapted bodies: the compared body, from its twin 0x3b1900 (unmapped/support/FreeFunction_3b1900, same change).
#include "FreeFunction_762520.h"

// Tells whether the number is one of the three from 0x105 to 0x107.
bool Function762520(std::uint32_t a_id)
{
    return a_id >= 0x105 && a_id <= 0x107;
}
