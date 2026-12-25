// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xf7a0e0 Functionf7a0e0
// Adapted bodies: none
#include "FreeFunction_f7a0e0.h"

void Functionf7a0e0(Obj_f7a0e0* a_obj, float a_val, std::uint16_t a_idx)
{
    switch (a_idx) {
    case 0:
        a_obj->f64 = a_val;
        break;
    case 1:
        a_obj->f6C = a_val;
        break;
    case 2:
        a_obj->f74 = a_val;
        break;
    }
}
