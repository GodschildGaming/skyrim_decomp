// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xd42680 Functiond42680
// CI hash: 0xd42680 ?Functiond42680@@YAXPEAUQueued42680@@IAEBUPaird42680@@GE@Z
// Adapted bodies: none.
#include "FreeFunction_d42680.h"

// Append a channel event, dropping the oldest entry when the queue is full.
void Functiond42680(Queued42680* queue, unsigned channel, const Paird42680& value, unsigned short code, unsigned char flags)
{
    if (value.x != baselined42680)
        queue->mask &= ~(1 << channel);

    if (queue->count == 100) {
        ++queue->first;
        --queue->count;
        if (queue->first == 100)
            queue->first = 0;
    }

    auto index = queue->first + queue->count++;
    if (index >= 100)
        index -= 100;
    auto& event = queue->events[index];
    event.kind = 0;
    event.channel = static_cast<unsigned char>(channel);
    event.value.x = value.x;
    event.value.y = value.y;
    event.flags = flags;
    event.code = code;
}
