// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x100fdd0 Function100fdd0
// Adapted bodies: none.
#include <cstddef>
#include "FreeFunction_100fdd0.h"

// Allocate an entry, copy its payload and submit it with its length.
Entry100fdd0* Function100fdd0(void*, const void* source, unsigned long long size, void*, void* owner)
{
    if (state100fdd0 != 2)
        init100fdd0(&pool100fdd0, &state100fdd0);
    auto* entry = acquire100fdd0(&pool100fdd0, offsetof(Entry100fdd0, data) + size, 0, 0);
    fill100fdd0(entry->data, size, source, size);
    entry->owner = owner;
    entry->length = static_cast<unsigned>(size);
    service100fdd0->table->submit(service100fdd0, entry->data, entry->length, 0, entry->handle);
    return entry;
}
