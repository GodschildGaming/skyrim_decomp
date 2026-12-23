// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1337000 Function1337000
// Adapted bodies: none.
#include "FreeFunction_1337000.h"

// Reset the destination and copy inline entries when the source range is empty.
Buffer_1337000* Function1337000(Buffer_1337000* dest, const Buffer_1337000* source)
{
    if (dest->begin_1337000 != dest->end_1337000) {
        dest->end_1337000 = dest->begin_1337000;
    }
    dest->count_1337000 = 0;
    CopyRange_1337000(dest, source);
    if (source->begin_1337000 == source->end_1337000) {
        for (std::size_t i = 0; i < source->count_1337000; ++i) {
            dest->inlineEntries_1337000[i] = source->inlineEntries_1337000[i];
        }
    }
    dest->count_1337000 = source->count_1337000;
    return dest;
}
