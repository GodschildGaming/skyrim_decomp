// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xcd47f0 Functioncd47f0
// Adapted bodies: none.
#include "FreeFunction_cd47f0.h"

// Store the end of the active buffer or null for an empty buffer.
unsigned** Functioncd47f0(Buffer_cd47f0* buffer, unsigned** result)
{
    if (!buffer->count) {
        *result = nullptr;
        return result;
    }
    auto* data = buffer->mode < 0 ? buffer->storage.local : buffer->storage.data;
    *result = data + buffer->count;
    return result;
}
