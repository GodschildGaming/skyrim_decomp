// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x9af7c0 Function9af7c0
// Adapted bodies: none.

#include "FreeFunction_9af7c0.h"

// Append a value while holding the object's recursive lock.
void Function9af7c0(Object_9af7c0* object, void* value)
{
    Guard_9af7c0 guard(&object->lock);
    auto* item = value;
    append_9af7c0(&object->entries, item);
}
