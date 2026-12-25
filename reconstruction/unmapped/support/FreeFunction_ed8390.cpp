// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xed8390 Functioned8390
// Adapted bodies: none
#include "FreeFunction_ed8390.h"

// Returns &items20[a_index] when a_index < count28, or null otherwise.
Entry_ed8390* Functioned8390(const Obj_ed8390* a_obj, std::uint32_t a_index)
{
    if (a_index < a_obj->count28) {
        return &a_obj->items20[a_index];
    }
    return nullptr;
}
