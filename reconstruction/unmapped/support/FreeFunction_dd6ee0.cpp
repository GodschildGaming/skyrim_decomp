// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xdd6ee0 Functiondd6ee0
// Adapted bodies: none.
#include "FreeFunction_dd6ee0.h"

// Grow the buffer as needed and fill the appended range.
void Functiondd6ee0(Bufferdd6ee0* buffer, const Itemdd6ee0* item, Sizedd6ee0 count)
{
    if (!count) {
        return;
    }
    const auto oldSize = buffer->size;
    const auto size = oldSize + count;
// NOTE: The wraparound branch still fills from the old end.
    if (size < oldSize) {
        if (size < buffer->capacity / 2) {
            resizedd6ee0(buffer, buffer, size);
        }
    } else if (size >= buffer->capacity) {
        resizedd6ee0(buffer, buffer, size + size / 4);
    }
    buffer->size = size;
    filldd6ee0(buffer->data + oldSize, count, item);
}
