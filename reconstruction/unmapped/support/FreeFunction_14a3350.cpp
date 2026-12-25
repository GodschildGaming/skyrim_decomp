// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x14a3350 Function14a3350
// Adapted bodies: none.
#include "FreeFunction_14a3350.h"

// Count records up to an exact bit position, returning -1 on failure.
int Function14a3350(Stream14a3350* stream, unsigned target)
{
    int count = 0;
    const auto* start = stream->start;
    Cursor14a3350 cursor{start, 0};
    bool valid = true;
    while (valid && cursor.position14a3350(start) < target) {
        ++count;
        valid = advance14a3350(stream, &cursor, visit14a3350);
    }
    return valid && cursor.position14a3350(start) == target ? count : -1;
}
