// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xe11cf0 Functione11cf0
// Adapted bodies: none.
#include "FreeFunction_e11cf0.h"

// Resize the buffer, discarding old contents when more capacity is needed.
void Functione11cf0(Buffere11cf0* buffer, std::uint64_t size, std::uint64_t extra)
{
    if (size > buffer->capacity) {
        g_allocatore11cf0->ops->release(g_allocatore11cf0, buffer->data);
        buffer->capacity = size + extra;
        unsigned* data;
        if (buffer->capacity) {
            unsigned category = 2;
            data = g_allocatore11cf0->ops->requestStorage(g_allocatore11cf0, buffer->capacity * sizeof(unsigned), &category);
        } else {
            data = nullptr;
        }
        buffer->data = data;
    }
    buffer->size = size;
}
