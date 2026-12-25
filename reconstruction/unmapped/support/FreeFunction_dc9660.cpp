// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0xdc9660 Functiondc9660
// Adapted bodies: none
#include "FreeFunction_dc9660.h"

// Scales a_value by gScale_1b5be8c into value3E when strictly below gLimit_1a37690, or saturates to 0xFFFF; sets bit 3 of flags42.
// NOTE: original function does not check a_obj for null.
void Functiondc9660(Obj_dc9660* a_obj, float a_value)
{
    if (gLimit_1a37690 > static_cast<double>(a_value)) {
        a_value *= gScale_1b5be8c;
        a_obj->flags42 |= 0x08u;
        a_obj->value3E = static_cast<std::uint16_t>(static_cast<std::int32_t>(a_value));
    } else {
        a_obj->flags42 |= 0x08u;
        a_obj->value3E = 0xFFFFu;
    }
}
