// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x11a20f0 Function11a20f0
// Adapted bodies: none
#include "FreeFunction_11a20f0.h"

// Returns a_obj->flag408 when a_obj is non-null, otherwise 0.
std::uint8_t Function11a20f0(const Obj11a20f0* a_obj)
{
    if (a_obj != nullptr) {
        return a_obj->flag408;
    }
    return 0u;
}
