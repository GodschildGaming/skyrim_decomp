// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x2a16a0 Function2a16a0
// Adapted bodies: none
#include "FreeFunction_2a16a0.h"

#include <intrin.h>

// Transitions state38 from 2 to 3 atomically and returns true if the prior value was 2 or 3.
bool Function2a16a0(Obj2a16a0* a_obj)
{
    // Atomically swap state38 to 3 if it currently equals 2.
    const long prev = _InterlockedCompareExchange(&a_obj->state38, 3, 2);
    return prev == 2 || prev == 3;
}
