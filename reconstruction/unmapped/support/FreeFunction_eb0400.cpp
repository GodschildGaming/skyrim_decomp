// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xeb0400 Functioneb0400
// Adapted bodies: none.
#include "FreeFunction_eb0400.h"

// Pushes a_slot onto the intrusive freelist headed by next08 and increments count09.
void Functioneb0400(Pool_eb0400* a_pool, std::uint8_t* a_slot, std::size_t a_stride)
{
    *a_slot = a_pool->next08;
    ++a_pool->count09;
    const std::size_t offset = static_cast<std::size_t>(a_slot - a_pool->base00);
    a_pool->next08 = static_cast<std::uint8_t>(offset / a_stride);
}
