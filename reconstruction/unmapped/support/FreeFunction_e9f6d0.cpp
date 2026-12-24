// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xe9f6d0 Functione9f6d0
// Adapted bodies: none.
#include "FreeFunction_e9f6d0.h"

// Replace undersized storage with extra capacity and set the new length.
void Functione9f6d0(Buffer_e9f6d0* buffer, std::size_t size, std::size_t extra)
{
    if (size > buffer->capacity) {
        g_allocator_e9f6d0->dispatch->release(g_allocator_e9f6d0, buffer->data);
        buffer->capacity = size + extra;
        buffer->data = allocate_e9f6d0(buffer, buffer->capacity);
    }
    buffer->size = size;
}
