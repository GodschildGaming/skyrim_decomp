// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x11a3cc0 Function11a3cc0
// Adapted bodies: none
#include "FreeFunction_11a3cc0.h"

// Stores a_first and a_second into first45C and second460 when a_obj is non-null.
void Function11a3cc0(Obj_11a3cc0* a_obj, std::uint32_t a_first, std::uint32_t a_second)
{
    if (a_obj) {
        a_obj->first45C = a_first;
        a_obj->second460 = a_second;
    }
}
