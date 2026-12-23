// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x126f490 Function126f490
// Adapted bodies: none.
#include "FreeFunction_126f490.h"

// Clear the destination range and copy inline entries when the source range is empty.
Buffer_126f490* Function126f490(Buffer_126f490* destination, const Buffer_126f490* source)
{
    if (destination->first_126f490 != destination->last_126f490) {
        destination->last_126f490 = destination->first_126f490;
    }
    destination->count_126f490 = 0;
    Reset_126f490(destination);
    if (source->first_126f490 == source->last_126f490) {
        for (unsigned long long i = 0; i < source->count_126f490; ++i) {
            destination->entries_126f490[i] = source->entries_126f490[i];
        }
    }
    destination->count_126f490 = source->count_126f490;
    return destination;
}
