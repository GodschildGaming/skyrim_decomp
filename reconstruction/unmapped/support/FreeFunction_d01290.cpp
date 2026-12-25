// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xd01290 Functiond01290
// Adapted bodies: none
#include "FreeFunction_d01290.h"

// Copies x30, y34, and z38 from a_obj into each non-null output pointer.
// NOTE: original dereferences a_obj without a null check when any output pointer is non-null.
void Functiond01290(const Obj_d01290* a_obj, std::uint32_t* a_outX, std::uint32_t* a_outY, std::uint32_t* a_outZ)
{
    if (a_outX) {
        *a_outX = a_obj->x30;
    }
    if (a_outY) {
        *a_outY = a_obj->y34;
    }
    if (a_outZ) {
        *a_outZ = a_obj->z38;
    }
}
