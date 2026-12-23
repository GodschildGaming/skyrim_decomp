// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xce2480 Functionce2480
// Adapted bodies: none.
#include "FreeFunction_ce2480.h"

// Accumulate a checksum and count mapped characters up to the first zero.
unsigned Functionce2480(unsigned* result, const signed char* input, unsigned length, const signed char* mapping)
{
    unsigned crc = 0;
    unsigned count = 0;
// The mapping pointer must support signed character indices.
    while (length--) {
        int value = mapping[*input++];
        if (!value)
            break;
        crc = g_crcTablece2480[(crc ^ value) & 0xff] ^ (crc >> 8);
        ++count;
    }
    *result = crc;
    return count;
}
