// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x32f580 Function32f580
// Adapted bodies: none.
#include "FreeFunction_32f580.h"

// Reads items00[top100], decrements top100, and returns the read value.
std::uint32_t Function32f580(Obj32f580* a_obj)
{
    // NOTE: original function does not check a_obj for null or bounds-check top100.
    const std::int32_t index = a_obj->top100;
    const std::uint32_t value = a_obj->items00[index];
    a_obj->top100 = index - 1;
    return value;
}
