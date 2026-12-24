// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x12fc3c0 Function12fc3c0
// Adapted bodies: none.
#include "FreeFunction_12fc3c0.h"

// Lock both channels and move the item into the active buffer.
void Function12fc3c0(Channels_12fc3c0* state, Pair_12fc3c0* item)
{
    Lock_12fc3c0(state->channels[0].lock);
    Lock_12fc3c0(state->channels[1].lock);
    Channel_12fc3c0& channel = state->channels[state->active];
    Lock_12fc3c0(channel.lock);
    Buffer_12fc3c0& buffer = channel.buffer;
    Pair_12fc3c0* dest = buffer.end;
    if (buffer.limit != dest) {
        dest->first = item->first;
        dest->second = item->second;
        item->first = nullptr;
        item->second = nullptr;
        ++buffer.end;
    } else {
        Grow_12fc3c0(&buffer, dest, item);
    }
    Unlock_12fc3c0(channel.lock);
    Unlock_12fc3c0(state->channels[1].lock);
    Unlock_12fc3c0(state->channels[0].lock);
}
