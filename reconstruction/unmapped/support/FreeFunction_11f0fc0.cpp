// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x11f0fc0 Function11f0fc0
// Adapted bodies: none
#include "FreeFunction_11f0fc0.h"

// Return true when expected10 equals (value24 - value28) squared.
bool Function11f0fc0(const Object11f0fc0* a_obj)
{
    const std::int32_t delta = a_obj->value24 - a_obj->value28;
    return a_obj->expected10 == delta * delta;
}
