// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xe9f630 Functione9f630
// Adapted bodies: none.
#include "FreeFunction_e9f630.h"

static inline void* acquiree9f630(Buffere9f630* buffer, std::size_t capacity)
{
    if (capacity) {
        const unsigned tag = 195;
        return poole9f630->methodse9f630->allocatee9f630(poole9f630, buffer, capacity, &tag);
    }
    return nullptr;
}

// Replace undersized storage with room for the requested size and extra space.
void Functione9f630(Buffere9f630* buffer, std::size_t size, std::size_t extra)
{
    if (size > buffer->capacitye9f630) {
        poole9f630->methodse9f630->releasee9f630(poole9f630, buffer->datae9f630);
        buffer->capacitye9f630 = size + extra;
        buffer->datae9f630 = acquiree9f630(buffer, buffer->capacitye9f630);
    }
    buffer->sizee9f630 = size;
}
