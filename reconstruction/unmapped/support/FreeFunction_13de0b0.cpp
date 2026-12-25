// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x13de0b0 Function13de0b0
// Adapted bodies: none.
#include "FreeFunction_13de0b0.h"

// Reserve space and append the pending bytes, growing the buffer as needed.
void Function13de0b0(Buffer_13de0b0* buffer, std::size_t capacity)
{
    if (capacity > static_cast<std::size_t>(buffer->limit - buffer->begin)) {
        if (capacity > 0x7fffffffffffffffULL)
            LengthError_13de0b0();
        Reserve_13de0b0(buffer, capacity);
    }

    for (std::size_t i = 0; i < buffer->count; ++i) {
        if (buffer->limit != buffer->end) {
            *buffer->end = buffer->pending[i];
            ++buffer->end;
        } else {
            Append_13de0b0(buffer, buffer->end, &buffer->pending[i]);
        }
    }
}
