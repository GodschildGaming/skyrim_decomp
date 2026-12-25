// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xd73df0 Functiond73df0
// Adapted bodies: none
#include "FreeFunction_d73df0.h"

// Appends a 24-byte element into inline storage when below 16 items, or grows overflow storage and appends there.
void Functiond73df0(Arr_d73df0* a_self, const Elem_d73df0* a_elem)
{
    // NOTE: original dereferences a_self, a_elem, and overflow08.data00 without null checks.
    if (a_self->size00 < 0x10u) {
        a_self->inline20[a_self->size00] = *a_elem;
    } else {
        a_self->overflow08.PushBack(*a_elem);
    }
    ++a_self->size00;
}
