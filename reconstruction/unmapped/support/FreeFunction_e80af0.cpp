// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xe80af0 Functione80af0
// Adapted bodies: none.

#include "FreeFunction_e80af0.h"

static inline void Appende80af0(Pagese80af0* buffer, unsigned char value)
{
    const auto page = buffer->position >> 12;
    if (page >= buffer->capacity)
        Growe80af0(buffer, page);
    buffer->pages[page][buffer->position & 4095] = value;
    ++buffer->position;
}

// Append the low two bytes in little-endian order.
void Functione80af0(Writere80af0* writer, int value)
{
    Appende80af0(writer->buffer, static_cast<unsigned char>(value));
    value >>= 8;
    Appende80af0(writer->buffer, static_cast<unsigned char>(value));
}
