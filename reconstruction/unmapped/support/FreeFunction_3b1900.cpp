// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x3b1900 Function3b1900
// CI hash: 0x3b1900 ?Function3b1900@@YA_NI@Z
// Adapted bodies: none.
#include "FreeFunction_3b1900.h"

// Tells whether the type is one of the five from 5 to 9.
bool Function3b1900(std::uint32_t a_type)
{
    return a_type >= 5 && a_type <= 9;
}
