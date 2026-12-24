// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xe45c90 Functione45c90
// CI hash: 0xe45c90 ?Functione45c90@@YAXPEAUBuffer_e45c90@@PEAUContext_e45c90@@PEBG_K@Z
// Adapted bodies: none.
#include "FreeFunction_e45c90.h"

// Grow the buffer as needed and copy the requested wide characters.
void Functione45c90(Buffer_e45c90* buffer, Context_e45c90* context, const unsigned short* source, unsigned long long count)
{
    if (count == ~0ULL) {
        count = 0;
        while (source[count])
            ++count;
    }

    const auto bytes = count * sizeof(*source);
    if (buffer->capacity < count) {
        if (!buffer->data) {
            auto* allocator = context->allocator;
            buffer->data = allocator->operations->reserve(allocator, bytes, 0);
        } else {
            buffer->data = heap_e45c90->operations->resize(heap_e45c90, buffer->data, bytes);
        }
        buffer->capacity = count;
    }
    if (count)
        copy_e45c90(buffer->data, source, bytes);
    buffer->length = count;
}
