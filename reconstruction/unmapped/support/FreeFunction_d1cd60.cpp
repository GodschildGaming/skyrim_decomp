// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xd1cd60 Functiond1cd60
// Adapted bodies: none.
#include "FreeFunction_d1cd60.h"

// Replace the owner and value, retaining each new reference before releasing its predecessor.
void Functiond1cd60(Entryd1cd60* entry, const Sourced1cd60* source)
{
    auto* owner = *source->owner;
    ++owner->refs;
    auto* previous = entry->owner;
    if (--previous->refs == 0)
        destroyd1cd60(previous);
    entry->owner = owner;

    auto* value = source->value;
    entry->value.data = value->data;
    if (auto* object = value->object)
        object->flags = (object->flags + 1) & 0x8fffffff;

    auto* old = entry->value.object;
    if (old && (old->flags & 0x3ffffff)) {
        --old->flags;
        released1cd60(old);
    }
    entry->value.object = value->object;
}
