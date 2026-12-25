// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x4a3650 Function4a3650
// Adapted bodies: none.
#include "FreeFunction_4a3650.h"

// Returns a_obj->value10 when a_obj->tag08 == 11, otherwise 0xFF.
std::uint8_t Function4a3650(const Obj4a3650* a_obj)
{
    // NOTE: original function does not check a_obj for null.
    if (a_obj->tag08 == 11) {
        return a_obj->value10;
    }
    return 0xFF;
}
