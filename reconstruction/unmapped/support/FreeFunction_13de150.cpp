// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x13de150 Function13de150
// Adapted bodies: none.
#include "FreeFunction_13de150.h"

// Reserve space and append each byte of the inline payload.
void Function13de150(Buffer_13de150* buffer, std::uint64_t size)
{
    if (size > static_cast<std::uint64_t>(buffer->limit_13de150 - buffer->begin_13de150)) {
        if (size > INT64_MAX)
            TooLong_13de150();
        Reserve_13de150(buffer, size);
    }
// NOTE: The inline payload extends to the stored byte count.
    for (std::uint64_t i = 0; i < buffer->count_13de150; ++i) {
        if (buffer->limit_13de150 != buffer->end_13de150) {
            *buffer->end_13de150 = buffer->data_13de150[i];
            ++buffer->end_13de150;
        } else {
            Insert_13de150(buffer, buffer->end_13de150, &buffer->data_13de150[i]);
        }
    }
}
