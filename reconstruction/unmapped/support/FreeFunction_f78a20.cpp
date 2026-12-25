// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xf78a20 Functionf78a20
// Adapted bodies: none
#include "FreeFunction_f78a20.h"

// Returns g_default_f78a20 when a_useDefault is non-zero, or value48 otherwise.
float Functionf78a20(const Obj_f78a20* a_obj, std::uint16_t a_useDefault)
{
    if (a_useDefault != 0u) {
        return g_default_f78a20;
    }
    return a_obj->value48;
}
