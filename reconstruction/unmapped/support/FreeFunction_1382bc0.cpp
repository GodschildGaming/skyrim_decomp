// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1382bc0 Function1382bc0
// Adapted bodies: none.
#include "FreeFunction_1382bc0.h"

// Reserve space and move pending pairs into the destination buffer.
void Function1382bc0(Buffer_1382bc0* buffer, std::uint64_t capacity)
{
    if (capacity > static_cast<std::uint64_t>(buffer->limit - buffer->begin)) {
        if (capacity > UINT64_MAX / sizeof(Pair_1382bc0))
            TooLarge_1382bc0();
        Reserve_1382bc0(buffer, capacity);
    }
    for (std::uint64_t i = 0; i < buffer->count; ++i) {
        auto& pair = buffer->pending[i];
        auto* destination = buffer->end;
        if (buffer->limit != destination) {
            destination->first = pair.first;
            destination->second = pair.second;
            pair.first = nullptr;
            pair.second = nullptr;
            ++buffer->end;
        } else {
            Grow_1382bc0(buffer, buffer->end, &pair);
        }
    }
    Finish_1382bc0(buffer);
}
