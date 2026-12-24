// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x126f3f0 Function126f3f0
// CI hash: 0x126f3f0 ?Function126f3f0@@YAPEAUBuffer126f3f0@@PEAU1@PEBU1@@Z
// Adapted bodies: none.
#include "FreeFunction_126f3f0.h"

// Copy the backing range and use inline elements when that range is empty.
Buffer126f3f0* Function126f3f0(Buffer126f3f0* destination, const Buffer126f3f0* source)
{
    Reset126f3f0(destination);
// NOTE: The empty range tag has no data to initialize.
    RangeTag126f3f0 tag;
    if (destination != source)
        CopyRange126f3f0(destination, source->first, source->last, tag);

    if (source->first == source->last) {
        for (unsigned long long i = 0; i < source->count; ++i)
            CopyElement126f3f0(&destination->local[i], &source->local[i]);
    }
    destination->count = source->count;
    return destination;
}
