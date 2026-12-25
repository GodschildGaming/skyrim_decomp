// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x98f480 Function98f480
// Adapted bodies: none
#include "FreeFunction_98f480.h"

// Clears f58, f50, and f61, then notifies iface30 with handle40 when a_notify is true.
void Function98f480(Obj98f480* a_obj, bool a_notify)
{
    a_obj->f58 = 0u;
    a_obj->f50 = 0u;
    a_obj->f61 = 0u;
    if (a_notify) {
        CallCf6f40(a_obj->iface30, a_obj->handle40, 0u, -1);
    }
}
