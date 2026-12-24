// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x8c1950 Function8c1950
// Adapted bodies: none.
#include "FreeFunction_8c1950.h"

// Copy both triples and transfer shared ownership before releasing the old resource.
Record8c1950* Function8c1950(Record8c1950* dest, const Record8c1950* src)
{
    dest->key = src->key;
    dest->tag = src->tag;
    dest->first[0] = src->first[0];
    dest->first[1] = src->first[1];
    dest->first[2] = src->first[2];

    auto old = dest->resource;
    auto next = src->resource;
    if (old != next) {
        if (next) {
// Retain the replacement resource.
            _InterlockedIncrement(&next->references);
        }
        dest->resource = next;
        if (old) {
// Release the previous reference atomically.
            long count = _InterlockedDecrement(&old->references);
            if (!count)
                old->table->destroy(old);
        }
    }

    dest->last[0] = src->last[0];
    dest->last[1] = src->last[1];
    dest->last[2] = src->last[2];
    return dest;
}
