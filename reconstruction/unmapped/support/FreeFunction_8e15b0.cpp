// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x8e15b0 Function8e15b0
// Adapted bodies: none
#include "FreeFunction_8e15b0.h"

// Returns a_obj->value8C if positive, otherwise parent08->value8C.
float Function8e15b0(const Obj_8e15b0* a_obj)
{
    const float value = a_obj->value8C;
    if (value > 0.0f) {
        return value;
    }
    return a_obj->parent08->value8C;
}
