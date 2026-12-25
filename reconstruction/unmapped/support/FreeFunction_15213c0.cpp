// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x15213c0 Function15213c0
// Adapted bodies: none.
#include "FreeFunction_15213c0.h"

// Forwards target130, arg10, and flag51 to Helper15617D0.
void Function15213c0(const Obj15213c0* a_obj)
{
    // NOTE: original function does not check a_obj for null.
    Helper15617D0(a_obj->target130, a_obj->arg10, a_obj->flag51);
}
