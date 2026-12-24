// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1475c20 Function1475c20
// Adapted bodies: none.
#include "FreeFunction_1475c20.h"

// Parse leading decimal digits and return the first unconsumed character.
const char* Function1475c20(const char* text, unsigned* result)
{
    unsigned value = 0;
    while (*text >= '0' && *text <= '9') {
        value = value * 10 + *text++ - '0';
    }
    *result = value;
    return text;
}
