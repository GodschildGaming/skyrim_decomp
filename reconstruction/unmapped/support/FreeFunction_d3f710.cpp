// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xd3f710 Functiond3f710
// Adapted bodies: none
#include "FreeFunction_d3f710.h"

// Restores the vtable and releases child20 via Functiond40be0 when non-null.
void Functiond3f710(Objd3f710* a_obj)
{
    a_obj->vtable00 = g_vtabled3f710;
    if (a_obj->child20 != nullptr) {
        Functiond40be0(a_obj->child20, 1u);
    }
}
