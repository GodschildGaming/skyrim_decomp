// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xded2d0 Functionded2d0
// Adapted bodies: none.
#include "FreeFunction_ded2d0.h"

// Pop one entry and wrap the read position at the end of the queue.
bool Functionded2d0(Queueded2d0* queue, std::uint16_t* code, std::uint8_t* kind,
    unsigned* first, unsigned* second, std::uint8_t* extra)
{
    if (queue->count > 0) {
        *code = queue->entries[queue->head].code;
        *kind = queue->entries[queue->head].kind;
        *first = queue->entries[queue->head].first;
        *second = queue->entries[queue->head].second;
        if (extra)
            *extra = queue->entries[queue->head].extra;

        if (++queue->head >= 100)
            queue->head = 0;
        --queue->count;
        return true;
    }
    return false;
}
