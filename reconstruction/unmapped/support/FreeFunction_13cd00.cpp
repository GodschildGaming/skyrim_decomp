// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x13cd00 Function13cd00
// CI hash: 0x13cd00 ?Function13cd00@@YAXPEAUBuffer_13cd00@@PEAUEntry_13cd00@@_K2@Z
// Adapted bodies: none.
#include "FreeFunction_13cd00.h"

// Release the previous entries and adopt the replacement storage.
void Function13cd00(Buffer_13cd00* buffer, Entry_13cd00* storage, size_t count, size_t capacity)
{
    if (buffer->first) {
        Destroy_13cd00(buffer->first, buffer->last);
        std::allocator<Entry_13cd00>().deallocate(buffer->first, buffer->limit - buffer->first);
    }

    buffer->first = storage;
    buffer->last = storage + count;
    buffer->limit = storage + capacity;
}
