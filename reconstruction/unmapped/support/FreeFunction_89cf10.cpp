// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x89cf10 Function89cf10
// Adapted bodies: none.
#include "FreeFunction_89cf10.h"

// Save the previous handle in the stream and install a new empty slot.
bool Function89cf10(void*, Stream89cf10* stream)
{
    {
        Handle89cf10 slot;
        reserve89cf10(stream, &slot, 8);
        *reinterpret_cast<std::uint64_t*>(&stream->data[slot.offset]) = 0;
        auto previous = stream->current;
        Handle89cf10 record;
        auto* saved = reserve89cf10(stream, &record, 16);
// NOTE: A valid reservation must have an owner before the write.
        auto* destination = saved->owner ? &saved->owner->data[saved->offset] : nullptr;
        *reinterpret_cast<Handle89cf10*>(destination) = previous;
        stream->current = slot;
    }
    return finish89cf10(stream, 0);
}
