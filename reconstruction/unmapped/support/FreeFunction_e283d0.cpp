// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xe283d0 Functione283d0
// Adapted bodies: none.
#include "FreeFunction_e283d0.h"

// Decode a little-endian integer whose header selects one to four payload bytes.
unsigned Functione283d0(const unsigned char* data)
{
    const unsigned header = *data;
    const unsigned char* payload = data + 1;
    unsigned count = ((header >> 3) & 3u) + 1;
    unsigned value = 0;
    unsigned shift = 0;
    for (unsigned i = 0; i < count; ++i, shift += 8)
        value |= static_cast<unsigned>(*payload++) << shift;
    return value;
}
