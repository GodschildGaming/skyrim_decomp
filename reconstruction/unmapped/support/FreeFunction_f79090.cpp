// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xf79090 Functionf79090
// Adapted bodies: none
#include "FreeFunction_f79090.h"

// Returns gDefault_17ed6a8 when a_flag is non-zero, otherwise returns a_obj->value38.
// NOTE: original function does not check a_obj for null when a_flag is zero.
float Functionf79090(const Obj_f79090* a_obj, std::uint16_t a_flag)
{
    if (a_flag != 0u) {
        return gDefault_17ed6a8;
    }
    return a_obj->value38;
}
