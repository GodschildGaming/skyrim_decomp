// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x2e3c10 Function2e3c10
// Adapted bodies: none
#include "FreeFunction_2e3c10.h"

// Sets or clears bit 16 of flags10 when ptr40 has type1A equal to 0x1F.
void Function2e3c10(Obj2e3c10* a_obj, bool a_enable)
{
    // NOTE: original binary dereferences ptr40 without a null check.
    if (a_obj->ptr40->type1A == 0x1Fu) {
        if (a_enable) {
            a_obj->flags10 |= 0x10000u;
        } else {
            a_obj->flags10 &= ~0x10000u;
        }
    }
}
