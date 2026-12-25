// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xce96e0 Functionce96e0
// Adapted bodies: none
#include "FreeFunction_ce96e0.h"

// Accumulates used and remaining byte counts from header into stats and advances blockOffset by 0x2000.
void Functionce96e0(BufferStatsce96e0* stats, const BufferHeaderce96e0* header)
{
    const std::uint32_t used = header->used;
    stats->totalBytes += used;
    const std::uint32_t capacity = header->capacity;
    stats->blockOffset += 0x2000;
    stats->availableBytes += capacity - used;
}
