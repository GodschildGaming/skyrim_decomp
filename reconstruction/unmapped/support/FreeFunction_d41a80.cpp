// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xd41a80 Functiond41a80
// Adapted bodies: none
#include "FreeFunction_d41a80.h"

// Appends a slot to a 100-entry ring buffer, overwriting the oldest head slot when full, and returns its address.
RingItem_d41a80* Functiond41a80(RingBuf_d41a80* a_buf)
{
    if (a_buf->count7D8 == 100u) {
        ++a_buf->head7D0;
        --a_buf->count7D8;
        if (a_buf->head7D0 == 100u) {
            a_buf->head7D0 = 0u;
        }
    }

    const std::size_t tail = a_buf->head7D0 + a_buf->count7D8;
    ++a_buf->count7D8;
    const std::size_t index = (tail >= 100u) ? (tail - 100u) : tail;
    return &a_buf->items00[index];
}
