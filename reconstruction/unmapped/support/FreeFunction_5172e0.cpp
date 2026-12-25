// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x5172e0 Function5172e0
// Adapted bodies: none.
#include "FreeFunction_5172e0.h"

// Allocate space for four children per subdivision and reserve the root record.
unsigned char* Function5172e0(Tree5172e0* tree)
{
    unsigned count = 1;
    unsigned level = 4;
    for (unsigned span = tree->span; span > tree->threshold; span >>= 1) {
        count += level;
        level <<= 2;
    }
    tree->count = count;
    constexpr unsigned recordSize = 80;
    unsigned bytes = count * recordSize;
    if (state5172e0 != 2)
        initialize5172e0(allocator5172e0, &state5172e0);
    auto storage = allocate5172e0(allocator5172e0, bytes, 0, false);
    tree->begin = storage;
    tree->next = tree->begin + recordSize;
    tree->end = tree->begin + bytes;
    return storage;
}
