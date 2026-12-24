// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x10c960 Function10c960
// Adapted bodies: none.
#include "FreeFunction_10c960.h"

// Move the text into the next slot and reset the source to empty inline storage.
void Function10c960(Buffer_10c960* buffer, Text_10c960* source)
{
    auto* slot = buffer->end;
    slot->size = 0;
    slot->capacity = 0;
    *slot = *source;
    source->size = 0;
    source->capacity = 15;
    source->storage[0] = 0;
    ++buffer->end;
}
