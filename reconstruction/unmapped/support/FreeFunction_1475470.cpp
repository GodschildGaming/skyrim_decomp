// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1475470 Function1475470
// Adapted bodies: none.
#include "FreeFunction_1475470.h"

// Skip leading whitespace and scan a delimited token with backslash escapes.
const char* Function1475470(const char* cursor, Token_1475470* token, char delimiter)
{
    token->kind_1475470 = 0;
    token->line_1475470 = 1;
    token->length_1475470 = 0;
    cursor = SkipSpace_1475470(cursor);
    if (*cursor == delimiter) {
        return Scan_1475470(cursor + 1, token, delimiter);
    }
    return cursor;
}
