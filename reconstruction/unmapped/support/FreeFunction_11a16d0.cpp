// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x11a16d0 Function11a16d0
// Adapted bodies: none
#include "FreeFunction_11a16d0.h"

// Masks flags150 with (a_mask & 0xFFF3FFFF) when a_obj is non-null.
void Function11a16d0(Obj_11a16d0* a_obj, std::uint32_t a_mask)
{
    if (a_obj) {
        a_obj->flags150 &= (a_mask & 0xFFF3FFFFu);
    }
}
