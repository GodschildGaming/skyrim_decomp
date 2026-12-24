// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xdd7000 Functiondd7000
// Adapted bodies: none.
#include "FreeFunction_dd7000.h"

// Create an object and attach its secondary interface to the source context.
Object_dd7000* Functiondd7000(void*, Source_dd7000* source)
{
    auto* allocator = source->context->allocator;
    auto* object = allocator->table->reserve_dd7000(allocator, sizeof(Object_dd7000), 0);
    if (object) {
        return new (object) Object_dd7000(source);
    }
    return nullptr;
}
