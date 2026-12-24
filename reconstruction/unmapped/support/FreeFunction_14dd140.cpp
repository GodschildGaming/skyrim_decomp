// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x14dd140 Function14dd140
// Adapted bodies: none.
#include "FreeFunction_14dd140.h"

// Release the old array and transfer ownership from the source buffer.
void Function14dd140(Buffer_14dd140* destination, Buffer_14dd140* source)
{
    auto previous = destination->data;
    if (previous) {
        delete[] previous;
        destination->data = nullptr;
    }
    destination->data = source->data;
    destination->size = source->size;
    destination->capacity = source->capacity;
    source->data = nullptr;
    source->size = 0;
    source->capacity = 0;
}
