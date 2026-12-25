// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x2e3a90 Function2e3a90
// Adapted bodies: none.
#include "FreeFunction_2e3a90.h"

// Returns true when sub40->type1A is neither 0x1D nor 0x1F and bit 0x100 is set in flags10.
bool Function2e3a90(const Obj2e3a90* a_obj)
{
    const std::uint8_t type = a_obj->sub40->type1A;
    if (type == 0x1Du || type == 0x1Fu) {
        return false;
    }
    if ((a_obj->flags10 & 0x100u) == 0u) {
        return false;
    }
    return true;
}
