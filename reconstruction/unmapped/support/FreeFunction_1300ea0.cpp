// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1300ea0 Function1300ea0
// Adapted bodies: none.
#include "FreeFunction_1300ea0.h"

// Clear the buffer, collapse the entry range and reset its count.
void Function1300ea0(Buffer1300ea0* buffer)
{
    buffer->length = 0;
    buffer->data[0] = 0;
    buffer->cursor = buffer->start;
    if (buffer->first == buffer->last) {
        buffer->count = 0;
        return;
    }
    buffer->last = buffer->first;
    buffer->count = 0;
}
