// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// 0x10e3b80 Owner10e3b80::Function
// Adapted bodies: none.
// CI hash: 0x10e3b80 ?Function@Owner10e3b80@@QEAAXPEAUBucket10e3b80@@_K@Z
#include "Owner10e3b80_10e3b80.h"

#include <intrin.h>

// Clears the chunk's links. A size of up to 40 units of sixteen (rounded up) puts the chunk at the front of the small bucket for that size class, linking it before the previous front chunk when there is one.
// A larger size passes the chunk and the large bucket slot for the base-2 logarithm of its size in units of 1024 (rounded up) to Functionced2f0.
// Adds one to the count in both cases.
void Owner10e3b80::Function(Bucket10e3b80* chunk, std::uint64_t size)
{
    std::int32_t sizeClass = static_cast<std::int32_t>((size + kSmallRound10e3b80) >> kSmallClassShift10e3b80);
    chunk->next = nullptr;
    chunk->prev = nullptr;
    if (sizeClass < kSmallClassLimit10e3b80) {
        Bucket10e3b80* front = smallBuckets[sizeClass];
        if (front) {
            chunk->next = front;
            chunk->prev = front->prev;
            if (chunk->prev) {
                chunk->prev->next = chunk;
            }
            front->prev = chunk;
        }
        smallBuckets[sizeClass] = chunk;
    } else {
        unsigned long largeClass;
        // Finding the highest set bit of the large size gives its base-2 logarithm.
        _BitScanReverse(&largeClass, static_cast<unsigned long>((size + kLargeRound10e3b80) >> kLargeClassShift10e3b80));
        Functionced2f0(&largeBuckets[static_cast<std::int32_t>(largeClass)], chunk);
    }
    ++count;
}
