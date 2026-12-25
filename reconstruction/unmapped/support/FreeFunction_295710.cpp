// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x295710 Function295710
// Adapted bodies: none
#include "FreeFunction_295710.h"

// Stores a_val clamped to at most 0x168 into value34.
void Function295710(Obj_295710* a_obj, std::uint32_t a_val)
{
    a_obj->value34 = (a_val > 0x168u) ? 0x168u : a_val;
}
