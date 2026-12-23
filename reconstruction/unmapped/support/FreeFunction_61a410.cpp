// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x61a410 Function61a410
// Adapted bodies: none.
#include "FreeFunction_61a410.h"

// Record the source ID and optional handle when the owner value is positive.
void Function61a410(Target61a410* target, Source61a410* source)
{
    if (source->owner->values.Get(24) > 0.0f) {
        unsigned id = source->id;
        unsigned handle;
        if ((source->flags & 0x3ff) == 0)
            handle = g_empty61a410;
        else
            Resolve61a410(&handle, source);
        bool inserted;
        Insert61a410(&target->entries, &id, &handle, &inserted);
    }
}
