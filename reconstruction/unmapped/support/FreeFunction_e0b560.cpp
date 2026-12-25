// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xe0b560 Functione0b560
// Adapted bodies: none.
#include "FreeFunction_e0b560.h"

// Set up a pooled object and register its identifier in the default mode.
void Functione0b560(Owner_e0b560* owner, void* input)
{
    const unsigned id = GetId_e0b560(owner, input);
    Record_e0b560(owner->record, g_format_e0b560, id);
    auto* allocator = owner->pool->allocator;
    void* storage = allocator->table->requestBlock(allocator, 376, 0);
    void* object = storage ? Construct_e0b560(storage) : nullptr;
    Setup_e0b560(object, owner, input, true);
    if (!owner->mode) {
        unsigned key = id;
        Insert_e0b560(owner->pool, &key, object);
    }
    if (object)
        Release_e0b560(object);
}
