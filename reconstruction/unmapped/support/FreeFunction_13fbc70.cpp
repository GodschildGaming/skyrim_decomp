// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x13fbc70 Function13fbc70
// Adapted bodies: none
#include "FreeFunction_13fbc70.h"

// Destroys the active inner buffer container and clears its active flag.
// noexcept: the target's exception data has a terminate state covering the destructor calls.
void Function13fbc70(Obj_13fbc70* a_obj) noexcept
{
    if (a_obj->activeD8) {
        a_obj->inner00.~Inner_13fbc70();
        a_obj->activeD8 = false;
    }
}
