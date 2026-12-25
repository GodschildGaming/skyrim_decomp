// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x602600 Function602600
// Adapted bodies: none.
#include "FreeFunction_602600.h"

// Writes a_third, a_first, and a_second into a_obj and returns a_obj.
Obj602600* Function602600(Obj602600* a_obj, std::uint32_t a_first, std::uint32_t a_second, float a_third)
{
    // NOTE: original function does not check a_obj for null.
    a_obj->field08 = a_third;
    a_obj->field00 = a_first;
    a_obj->field04 = a_second;
    return a_obj;
}
