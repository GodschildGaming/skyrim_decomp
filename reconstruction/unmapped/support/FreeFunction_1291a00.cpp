// 0x1291a00 Function1291a00
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none
// SPDX-License-Identifier: CC0-1.0

#include "FreeFunction_1291a00.h"

// Locks obj's critical section, clears its string buffer if already active, marks it active, and initializes it via InitObj_1291a00.
// NOTE: original function does not check obj for null.
void Function1291a00(Obj_1291a00* obj)
{
    LockGuard_1291a00 guard(&obj->cs40);
    if (obj->active38) {
        obj->ClearLocked();
    }
    obj->active38 = true;
    InitObj_1291a00(obj, obj);
}
