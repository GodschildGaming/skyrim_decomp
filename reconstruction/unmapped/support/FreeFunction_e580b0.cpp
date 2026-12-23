// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xe580b0 Functione580b0
// CI hash: 0xe580b0 ?Functione580b0@@YAXPEAUArray_e580b0@@@Z
// Adapted bodies: none.
#include "FreeFunction_e580b0.h"

// Drop tagged references in reverse order and release the array storage.
void Functione580b0(Array_e580b0* array)
{
    auto remaining = array->count;
    // NOTE: The reverse cursor passes before the array but is only read for live entries.
    auto cursor = reinterpret_cast<std::uintptr_t>(array->entries) + (remaining - 1) * sizeof(*array->entries);
    while (remaining) {
        auto object = reinterpret_cast<Object_e580b0*>(*reinterpret_cast<std::uintptr_t*>(cursor) & ~std::uintptr_t(3));
// Synchronize the final release across threads.
        if (_InterlockedExchangeAdd(&object->refs, -1) == 1)
            g_pool_e580b0->table->release(g_pool_e580b0, object);
        cursor -= sizeof(*array->entries);
        --remaining;
    }
    g_pool_e580b0->table->release(g_pool_e580b0, array->entries);
}
