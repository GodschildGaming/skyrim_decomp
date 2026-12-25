// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x2bc090 Function2bc090
// Adapted bodies: none.
#include "FreeFunction_2bc090.h"

// Clamps a_value to 0x168 and stores it in sub68->value18 when flags permit and sub68 is non-null.
void Function2bc090(Obj2bc090* a_obj, std::uint32_t a_value)
{
    if ((a_obj->flags40 & 1u) != 0u && (a_obj->flags41 & 1u) == 0u && a_obj->sub68 != nullptr) {
        a_obj->sub68->value18 = (a_value > 0x168u) ? 0x168u : a_value;
    }
}
