// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x27feb0 Function27feb0
// Adapted bodies: none
#include "FreeFunction_27feb0.h"

// Returns value118 when bit 0 of flags110 is set, or UINT32_MAX otherwise.
std::uint32_t Function27feb0(const Obj_27feb0* a_obj)
{
    if ((a_obj->flags110 & 1u) != 0u) {
        return a_obj->value118;
    }
    return 0xFFFFFFFFu;
}
