// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xe3df90 Functione3df90
// Adapted bodies: none.
#include "FreeFunction_e3df90.h"

// Open a gap in the character buffer and return its start.
char16_t* Functione3df90(Buffere3df90* buffer, Contexte3df90* context,
    std::size_t index, std::size_t count)
{
    const auto needed = buffer->length + count;
    if (buffer->capacity < needed) {
        const auto bytes = needed * sizeof(char16_t);
        char16_t* storage;
        if (!buffer->data)
            storage = context->heap->methods->reserveStorage(context->heap, bytes, 0);
        else
            storage = allocatore3df90->methods->resize(allocatore3df90, buffer->data, bytes);
        const auto length = buffer->length;
        buffer->data = storage;
        buffer->capacity = length + count;
    }

    if (const auto tail = buffer->length - index)
        std::memmove(buffer->data + (index + count), buffer->data + index, tail * sizeof(char16_t));
    buffer->length += count;
    return buffer->data + index;
}
