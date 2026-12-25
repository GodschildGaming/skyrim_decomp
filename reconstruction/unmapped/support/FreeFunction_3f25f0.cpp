// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x3f25f0 Function3f25f0
// Adapted bodies: none
#include "FreeFunction_3f25f0.h"

// Looks up value00 in g_table3f25f0 using sub20->index32, or returns 8 when sub20 is null.
std::uint32_t Function3f25f0(const Obj_3f25f0* a_obj)
{
    const Sub_3f25f0* sub = a_obj->sub20;
    if (sub) {
        return g_table3f25f0[sub->index32].value00;
    }

    return 8u;
}
