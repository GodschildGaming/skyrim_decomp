// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xed8340 Functioned8340
// Adapted bodies: none.
#include "FreeFunction_ed8340.h"

// Fill the output buffer with entry pointers and return the number written.
unsigned Functioned8340(const Collectioned8340* collection, Entryed8340** output, unsigned capacity)
{
    const unsigned count = capacity < collection->count ? capacity : collection->count;
    if (count) {
        Entryed8340* entry = collection->entries;
        unsigned remaining = count;
        do {
            *output++ = entry++;
        } while (--remaining);
    }
    return count;
}
