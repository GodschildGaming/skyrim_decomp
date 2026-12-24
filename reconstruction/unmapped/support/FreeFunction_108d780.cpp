// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x108d780 Function108d780
// CI hash: 0x108d780 ?Function108d780@@YAXPEAURequest108d780@@@Z
// Adapted bodies: none.
#include "FreeFunction_108d780.h"

// Apply a supported mode when the object type and current state allow it.
void Function108d780(Request108d780* request)
{
    auto* object = request->object;
    if (!object)
        return;

    auto* target = object->accepts108d780() ? object : nullptr;
    if (!target)
        return;

    const unsigned mode = request->mode;
    if ((mode == 4 && (!target->state || target->state->value != 4)) ||
        (mode == 1 && (!target->state || static_cast<unsigned char>(target->state->value - 4) <= 1)))
        Apply108d780(target, mode);
}
