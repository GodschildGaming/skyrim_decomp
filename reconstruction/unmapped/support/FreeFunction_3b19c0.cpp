// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x3b19c0 Function3b19c0
// CI hash: 0x3b19c0 ?Function3b19c0@@YA_NI@Z
// Adapted bodies: the compared body, from its twin 0x3b1900 (unmapped/support/FreeFunction_3b1900, same change).
#include "FreeFunction_3b19c0.h"

// Tells whether the index lies between 0x8E and 0x98.
bool Function3b19c0(std::uint32_t a_index)
{
    return a_index >= 0x8E && a_index <= 0x98;
}
