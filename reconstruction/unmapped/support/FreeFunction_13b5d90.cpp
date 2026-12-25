// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x13b5d90 Function13b5d90
// Adapted bodies: none
#include "FreeFunction_13b5d90.h"

#include <intrin.h>

// Decrements count160 atomically and adds g_numerator13b5d90 / denom168 to accum164 when denom168 is positive.
void Function13b5d90(Obj13b5d90* a_obj)
{
// Atomic decrement of count160 on the shared counter object.
    _InterlockedExchangeAdd(&a_obj->count160, -1);
    const std::int32_t denom = a_obj->denom168;
    if (denom > 0) {
        a_obj->accum164 += g_numerator13b5d90 / static_cast<float>(denom);
    }
}
