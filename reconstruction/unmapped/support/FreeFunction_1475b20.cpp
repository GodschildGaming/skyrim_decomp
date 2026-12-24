// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1475b20 Function1475b20
// Adapted bodies: none.
#include "FreeFunction_1475b20.h"

// Count token characters up to whitespace or a closing delimiter.
unsigned Function1475b20(const char* cursor)
{
    unsigned length = 0;
    while (*cursor > ' ' && *cursor != ',' && *cursor != '}' && *cursor != ']') {
        ++cursor;
        ++length;
    }
    return length;
}
