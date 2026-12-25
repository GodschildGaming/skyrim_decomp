// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x15d93c0 Function15d93c0
// Adapted bodies: none.
#include "FreeFunction_15d93c0.h"

// Refill the bit buffer and consume a short code or delegate a longer one.
unsigned Function15d93c0(Reader_15d93c0* reader, const unsigned short* table)
{
    if (reader->count < 16) {
        do {
            unsigned char byte = reader->next >= reader->end ? 0 : *reader->next++;
            reader->bits |= unsigned(byte) << reader->count;
            reader->count += 8;
        } while (reader->count <= 24);
    }

    unsigned entry = table[reader->bits & 511];
    if (entry) {
        unsigned length = entry >> 9;
        reader->bits >>= length;
        reader->count -= length;
        return entry & 511;
    }
    return DecodeLong_15d93c0(reader, table);
}
