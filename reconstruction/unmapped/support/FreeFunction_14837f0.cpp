// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x14837f0 Function14837f0
// Adapted bodies: none
#include "FreeFunction_14837f0.h"

#include <intrin.h>

// Marks flag1269 atomically and calls Function147bfd0 on sub1A0 on the first transition.
void Function14837f0(Obj14837f0* a_obj)
{
    // Atomically set flag1269 to 1 and test whether it was previously clear.
    if (_InterlockedExchange8(&a_obj->flag1269, 1) == 0) {
        Function147bfd0(a_obj->sub1A0);
    }
}
