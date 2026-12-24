// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x3f5960 Function3f5960
// Adapted bodies: none.
#include "FreeFunction_3f5960.h"

// Hold both references while submitting an entry to the queue.
void Function3f5960(Manager_3f5960* manager, unsigned id, Object_3f5960* const& object, unsigned flags, Owner_3f5960* const& owner)
{
    Entry_3f5960 entry;
    entry.owner.owner = owner;
    if (entry.owner.owner)
// Retain the queued owner.
        _InterlockedIncrement(&entry.owner.owner->refs);
    auto* value = object;
    entry.object.object = value;
    if (value)
// Retain the queued object.
        _InterlockedIncrement(&value->reference.refs);
    entry.object.object = value;
    entry.id = id;
    entry.flags = flags;
    enqueue_3f5960(&manager->queue, &entry);
}
