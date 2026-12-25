// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x679cb0 Function679cb0
// Adapted bodies: none.
#include "FreeFunction_679cb0.h"

// Extracts the two-bit field at bits 13..14 from a_owner->child40->flagsb8.
// NOTE: original function does not check a_owner or child40 for null.
std::uint32_t Function679cb0(const Owner_679cb0* a_owner)
{
    return (a_owner->child40->flagsb8 >> 13) & 0x3u;
}
