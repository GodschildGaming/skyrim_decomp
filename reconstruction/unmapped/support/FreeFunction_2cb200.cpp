// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x2cb200 Function2cb200
// Adapted bodies: none
#include "FreeFunction_2cb200.h"

// Returns true when bit 0 of flags40 is set, sub68 is non-null, and sub68->mask58 overlaps a_mask.
// NOTE: assumes a_obj is non-null.
bool Function2cb200(const Obj2cb200* a_obj, std::uint32_t a_mask)
{
    return (a_obj->flags40 & 1u) != 0u && a_obj->sub68 != nullptr && (a_obj->sub68->mask58 & a_mask) != 0u;
}
