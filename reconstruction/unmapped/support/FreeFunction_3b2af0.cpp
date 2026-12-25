// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x3b2af0 Function3b2af0
// Adapted bodies: none
#include "FreeFunction_3b2af0.h"

// Stores (a_value - 6) into value54 when a_value is in [6, 23].
void Function3b2af0(Obj3b2af0* a_obj, std::uint32_t a_value)
{
    if (a_value - 6u <= 0x11u) {
        a_obj->value54 = static_cast<std::uint8_t>(a_value - 6u);
    }
}
