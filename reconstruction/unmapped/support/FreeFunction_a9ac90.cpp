// Source exposure: mixed (the pinned image listing; the public function names of zlib).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xa9ac90 crc32_combine
// CI hash: 0xa9ac90 crc32_combine
// Adapted bodies: none.
#include "FreeFunction_a9ac90.h"

// Joins the CRC-32 sums of two blocks; the length is that of the second block.
extern "C" unsigned long crc32_combine(unsigned long a_first, unsigned long a_second, long a_length)
{
    return crc32_combine_(a_first, a_second, a_length);
}
