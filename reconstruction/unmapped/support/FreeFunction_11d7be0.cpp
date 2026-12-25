// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x11d7be0 Function11d7be0
// Adapted bodies: none
#include "FreeFunction_11d7be0.h"

// Computes over [0, count80 - 1] when count80 exceeds 1, otherwise returns 0.0f.
// NOTE: assumes a_obj is non-null.
float Function11d7be0(Obj11d7be0* a_obj)
{
    const std::uint32_t count = a_obj->count80;
    if (count > 1u) {
        return ComputeRange11d7c10(a_obj, 0u, count - 1u);
    }
    return 0.0f;
}
