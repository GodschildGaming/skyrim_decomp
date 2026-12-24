// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xcd47c0 Functioncd47c0
// Adapted bodies: none.
#include "FreeFunction_cd47c0.h"

// Return the end of inline or heap storage, or null for an empty buffer.
Entry_cd47c0** Functioncd47c0(Buffer_cd47c0* buffer, Entry_cd47c0** result)
{
    if (!buffer->count) {
        *result = nullptr;
        return result;
    }

    auto* data = buffer->capacityFlags < 0 ? buffer->local : buffer->heap;
    *result = data + buffer->count;
    return result;
}
