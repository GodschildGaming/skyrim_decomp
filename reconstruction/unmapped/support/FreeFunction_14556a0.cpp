// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x14556a0 Function14556a0
// Adapted bodies: none.
#include "FreeFunction_14556a0.h"

// Dispose of the old entries and adopt the supplied storage and bounds.
void Function14556a0(Buffer_14556a0* buffer, Entry_14556a0* data, size_t size, size_t capacity)
{
    auto* old = buffer->first;
    if (old) {
        auto* end = buffer->last;
        if (old != end) {
            do {
                if (old)
                    dispose_14556a0(old, 0);
            } while (++old != end);
            old = buffer->first;
        }
        if (allocate_14556a0 && release_14556a0)
            release_14556a0(old);
    }
    buffer->first = data;
    buffer->last = data + size;
    buffer->limit = data + capacity;
}
