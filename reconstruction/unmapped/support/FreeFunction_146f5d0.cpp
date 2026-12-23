// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x146f5d0 Function146f5d0
// Adapted bodies: none.
#include "FreeFunction_146f5d0.h"

// Reset the destination and copy inline characters when the source uses local storage.
Buffer146f5d0* Function146f5d0(Buffer146f5d0* dest, const Buffer146f5d0* source)
{
    if (dest->begin != dest->active)
        dest->active = dest->begin;
    dest->length = 0;
    copyStorage146f5d0(dest, source);
    if (source->begin == source->active) {
        for (std::size_t i = 0; i < source->length; ++i)
            dest->local[i] = source->local[i];
    }
    dest->length = source->length;
    return dest;
}
