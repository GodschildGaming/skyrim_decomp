// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1459c40 Function1459c40
// Adapted bodies: none.
#include "FreeFunction_1459c40.h"

// Destroy active items in external or local storage and reset the count.
void Function1459c40(Buffer1459c40* buffer)
{
    if (buffer->begin == buffer->end) {
        for (unsigned long long i = 0; i < buffer->count; ++i)
            Destroy1459c40(&buffer->local[i]);
    } else {
        auto* end = buffer->end;
        for (auto* item = buffer->begin; item != end; ++item) {
            if (item)
                Destroy1459c40(item);
        }
        buffer->end = buffer->begin;
    }
    buffer->count = 0;
}
