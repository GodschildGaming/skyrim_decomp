// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x12404c0 Function12404c0
// CI hash: 0x12404c0 ?Function12404c0@@YAXPEAUBuffer_12404c0@@@Z
// Adapted bodies: none.
#include "FreeFunction_12404c0.h"

// Reclaim the aligned buffer from its arena and clear the allocation.
void Function12404c0(Buffer_12404c0* buffer)
{
    char* data = buffer->data;
    if (data) {
        int size = (buffer->size + 127) & ~127;
        auto arena = getArena_12404c0(slot_12404c0);
        if (size <= arena->limit && data + size == arena->top && arena->base != data)
            arena->top = data;
        else
            release_12404c0(arena, data, size);
    }
    buffer->data = nullptr;
    buffer->size = 0;
}
