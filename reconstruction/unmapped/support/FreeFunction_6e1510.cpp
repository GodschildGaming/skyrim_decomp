// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x6e1510 Function6e1510
// Adapted bodies: none
#include "FreeFunction_6e1510.h"

// Returns true when any bit in the low 14 bits of (flags08 & a_mask) is set.
bool Function6e1510(const Obj_6e1510* a_obj, std::uint16_t a_mask)
{
    return (a_obj->flags08 & a_mask & 0x3FFFu) != 0u;
}
