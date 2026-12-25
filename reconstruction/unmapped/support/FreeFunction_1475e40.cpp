// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1475e40 Function1475e40
// Adapted bodies: none.
#include "FreeFunction_1475e40.h"

// Read a boolean or signed decimal value, defaulting to zero for absent tokens.
int Function1475e40(void* source, void* key, void* context)
{
    Token_1475e40 token;
    token.text = nullptr;
    ReadToken_1475e40(source, key, &token, context, nullptr);
    if (token.kind == 0 || token.kind == 6)
        return 0;
    if (token.kind == 5)
        return *token.text == 't';

    const char* cursor = token.text;
    bool negative = *cursor == '-';
    if (negative)
        ++cursor;

    unsigned value = 0;
    while (*cursor >= '0' && *cursor <= '9') {
        value = value * 10 + *cursor - '0';
        ++cursor;
    }
    return negative ? -value : value;
}
