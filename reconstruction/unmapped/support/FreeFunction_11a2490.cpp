// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x11a2490 Function11a2490
// Adapted bodies: none
#include "FreeFunction_11a2490.h"

// Masks a_flags to bits 0 and 2, stores the result in a_obj->flags410, and returns it; returns 0 when a_obj is null.
std::uint32_t Function11a2490(Obj_11a2490* a_obj, std::uint8_t a_flags)
{
    if (!a_obj) {
        return 0u;
    }
    const std::uint32_t masked = a_flags & 0x05u;
    a_obj->flags410 = masked;
    return masked;
}
