// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x156b8b0 Function156b8b0
// Adapted bodies: none.
#include "FreeFunction_156b8b0.h"

// Compare the strings, treating a missing string as empty.
int Function156b8b0(const String_156b8b0* value, const char* other)
{
    const char* text = value->text;
    if (!other)
        return text ? *text : 0;
    if (!text)
        return -*other;
    return std::strcmp(text, other);
}
