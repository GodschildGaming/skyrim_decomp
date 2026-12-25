// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xe8df70 Functione8df70
// CI hash: 0xe8df70 ?Functione8df70@@YAXPEAUBuffer_e8df70@@_K1@Z
// Adapted bodies: none.
#include "FreeFunction_e8df70.h"

// Clear the buffer, replacing undersized storage with room for extra elements.
void Functione8df70(Buffer_e8df70* buffer, std::size_t required, std::size_t extra)
{
    if (required > buffer->capacity) {
        allocator_e8df70->methods->release(allocator_e8df70, buffer->data);
        buffer->capacity = required + extra;
        buffer->data = buffer->capacity ? BufferAllocate_e8df70(buffer) : nullptr;
    }
    buffer->length = 0;
}
