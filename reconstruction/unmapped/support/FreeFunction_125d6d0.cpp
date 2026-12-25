// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x125d6d0 Function125d6d0
// Adapted bodies: none
#include "FreeFunction_125d6d0.h"

// Returns items1C8[0] when count1D8 is non-zero, or 0 otherwise.
std::uint32_t Function125d6d0(const Obj_125d6d0* a_obj)
{
    if (a_obj->count1D8 > 0u) {
        return a_obj->items1C8[0];
    }
    return 0u;
}
