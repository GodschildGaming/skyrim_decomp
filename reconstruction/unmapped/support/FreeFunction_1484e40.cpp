// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1484e40 Function1484e40
// Adapted bodies: none.
#include "FreeFunction_1484e40.h"

// Prepare an enabled owner before forwarding the output request.
void* Function1484e40(Slot1484e40** handle, void* output, void* input, unsigned short kind, void* first, void* second)
{
    Slot1484e40* slot = *handle;
    Owner1484e40* owner = slot->owner;
    if (owner && !owner->disabled.load())
        prepare1484e40(owner->state);
    forward1484e40(slot->owner, output, input, kind, first, second);
    return output;
}
