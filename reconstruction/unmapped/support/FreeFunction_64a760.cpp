// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x64a760 Function64a760

#include "FreeFunction_64a760.h"

// Closes open handles in a_self->arrD8, resets a_self->fieldD4 and a_self->arrD8, and clears both callback functions.
void Function64a760(Obj_64a760* a_self)
{
    // NOTE: original function does not check a_self or a_self->arrD8.data00 for null.
    for (std::uint32_t i = 0u; i < a_self->arrD8.count10; ++i) {
        Elem_64a760& elem = a_self->arrD8.data00[i];
        if (!elem.flag78 && elem.handle60 != -1) {
            Close_5fe6a0(elem.handle60);
            elem.handle60 = -1;
        }
    }

    a_self->fieldD4 = 0u;
    ClearArr_64ade0(&a_self->arrD8, true);
    a_self->func48 = nullptr;
    a_self->func88 = nullptr;
}
