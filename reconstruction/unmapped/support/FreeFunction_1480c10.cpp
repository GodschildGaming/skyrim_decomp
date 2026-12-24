// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1480c10 Function1480c10
// Adapted bodies: none.
#include "FreeFunction_1480c10.h"

// Initialize the four-slot buffer with a copy of the supplied storage.
Buffer1480c10* Function1480c10(Buffer1480c10* buffer, const void* source)
{
    memcpy_s(buffer, sizeof(buffer->storage), source, sizeof(buffer->storage));
    buffer->size = 0;
    buffer->capacity = 4;
    buffer->data = buffer->storage;
    return buffer;
}
