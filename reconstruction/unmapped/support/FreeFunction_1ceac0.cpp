// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1ceac0 Function1ceac0
// Adapted bodies: none.
#include "FreeFunction_1ceac0.h"

// Allocate an owned buffer and fill it from the source.
Buffer_1ceac0* Function1ceac0(Buffer_1ceac0* buffer, Source_1ceac0* source)
{
    buffer->owned = true;
    buffer->size = 0;
    buffer->begin = nullptr;
    buffer->cursor = nullptr;
    buffer->mode = source->mode;
    buffer->size = source->length;
    if (state_1ceac0 != 2)
        initialize_1ceac0(&manager_1ceac0, &state_1ceac0);
    auto size = buffer->size;
    auto data = allocate_1ceac0(heap_1ceac0(&manager_1ceac0, 0), size, 8);
    buffer->begin = data;
    buffer->cursor = data;
    read_1ceac0(source, data, static_cast<unsigned>(buffer->size));
    return buffer;
}
