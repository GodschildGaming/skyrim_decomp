// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x15e1400 Function15e1400
// Adapted bodies: none.
#include "FreeFunction_15e1400.h"

// Clear the buffer and refill it with the entries that are not excluded.
void Function15e1400(Buffer15e1400* buffer)
{
    auto last = buffer->end;
    for (auto p = buffer->first; p != last; ++p)
        destroy15e1400(p);
    buffer->end = buffer->first;

    for (unsigned i = 0; i < count15e1400; ++i) {
        auto source = &entries15e1400[i];
        if (source->excluded)
            continue;
        if (buffer->limit != buffer->end) {
            copy15e1400(buffer->end, source);
            ++buffer->end;
        } else {
            grow15e1400(buffer, buffer->end, source);
        }
    }
}
