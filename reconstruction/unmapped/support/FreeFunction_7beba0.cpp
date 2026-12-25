// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x7beba0 Function7beba0
// Adapted bodies: none
#include "FreeFunction_7beba0.h"

// Returns -1 when index0C is -1, otherwise returns g_table19369f0[index0C].
// NOTE: dereferences a_obj without a null check.
std::int32_t Function7beba0(const Obj7beba0* a_obj)
{
    if (a_obj->index0C == -1) {
        return -1;
    }
    return g_table19369f0[a_obj->index0C];
}
