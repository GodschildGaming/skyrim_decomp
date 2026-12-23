// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x14c9ce0 Function14c9ce0
// CI hash: 0x14c9ce0 ?Function14c9ce0@@YA_NPEAUQueue14c9ce0@@PEAUEntry14c9ce0@@@Z
// Adapted bodies: none.
#include "FreeFunction_14c9ce0.h"

// Copy the oldest entry out and advance the circular queue.
bool Function14c9ce0(Queue14c9ce0* queue, Entry14c9ce0* output)
{
    bool available = queue->count != 0;
    if (available) {
        auto* entry = &queue->entries[queue->head];
        Copy14c9ce0(output, entry);
        Clear14c9ce0(entry);
        queue->head = (queue->head + 1) & 127;
        --queue->count;
    } else {
        available = false;
    }
    return available;
}
