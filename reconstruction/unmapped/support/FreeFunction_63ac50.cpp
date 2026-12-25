// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x63ac50 Function63ac50
// Adapted bodies: none.
#include "FreeFunction_63ac50.h"

// Copy or unpack the block up to the destination capacity.
unsigned Function63ac50(const Block_63ac50* block, void* output, unsigned capacity)
{
    auto cursor = block->data_63ac50;
    const unsigned format = cursor[0] >> 6;
    cursor += 2;
    unsigned stored = 0;
    cursor += ReadSize_63ac50(cursor, &stored, format);
    unsigned expanded = 0;
    cursor += ReadSize_63ac50(cursor, &expanded, format);

    unsigned count = expanded ? expanded : stored;
    if (capacity < count)
        count = capacity;
    if (!expanded)
        std::memcpy(output, cursor, count);
    else
        Unpack_63ac50(cursor, stored, output, count);
    return count;
}
