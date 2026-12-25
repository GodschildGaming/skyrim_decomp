// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x2cb1e0 Function2cb1e0
// Adapted bodies: none.
#include "FreeFunction_2cb1e0.h"

// Returns sub68->value58 when flags40 bit 0 is set and sub68 is non-null, otherwise 0.
std::uint32_t Function2cb1e0(const Obj2cb1e0* a_obj)
{
    if ((a_obj->flags40 & 1u) != 0u && a_obj->sub68 != nullptr) {
        return a_obj->sub68->value58;
    }
    return 0u;
}
