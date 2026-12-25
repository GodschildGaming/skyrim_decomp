// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xe87340 Functione87340
// Adapted bodies: none.
#include "FreeFunction_e87340.h"

// Resize an enabled buffer and preserve existing elements when allocation succeeds.
void Functione87340(Buffer_e87340* buffer, unsigned count)
{
    if (count == buffer->count || !buffer->format->enabled)
        return;

    if (count > buffer->capacity && count > buffer->count) {
        const unsigned bytes = count * buffer->format->stride;
        auto allocator = buffer->allocator;
        void* data = allocator->methods->reserveStorage(allocator, bytes, 0);
        if (buffer->data) {
            if (data)
                std::memcpy(data, buffer->data, buffer->count * buffer->format->stride);
            g_allocator_e87340->methods->release(g_allocator_e87340, buffer->data);
        }
        buffer->data = data;
        buffer->capacity = count;
    }
    buffer->count = count;
}
