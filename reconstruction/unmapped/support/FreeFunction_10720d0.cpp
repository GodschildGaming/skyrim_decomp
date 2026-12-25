// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x10720d0 Function10720d0
// Adapted bodies: none
#include "FreeFunction_10720d0.h"

// Updates flag388 when a_value is true and records a_value in entries270[a_index] if flag388 is active.
void Function10720d0(Obj10720d0* a_obj, std::int32_t a_index, bool a_value)
{
    if (a_value) {
        a_obj->flag388 = (a_obj->flag372 == 0u) ? (a_obj->flag387 != 0u ? 1u : 0u) : a_obj->flag388;
    }
    if (a_obj->flag388 != 0u) {
        // NOTE: original binary does not bounds-check a_index against entries270.
        a_obj->entries270[a_index].flag00 = a_value ? 1u : 0u;
    }
}
