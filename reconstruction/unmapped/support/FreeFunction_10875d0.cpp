// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x10875d0 Function10875d0
// Adapted bodies: none.
#include "FreeFunction_10875d0.h"

// Dispatch a message while holding the optional state lock.
void Function10875d0(Owner10875d0* owner, void* message)
{
    if (auto sink = owner->sink) {
        Scope10875d0 scope(owner->methods->state(owner));
        sink->methods->send(sink, message, 0);
    }
}
