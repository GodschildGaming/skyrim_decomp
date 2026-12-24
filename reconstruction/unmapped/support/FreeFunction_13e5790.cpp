// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x13e5790 Function13e5790
// Adapted bodies: none.
#include "FreeFunction_13e5790.h"

// Copy plain characters and escape other bytes with two hexadecimal digits.
void Function13e5790(const char* text, Output13e5790* output)
{
    if (!text)
        return;

    for (; *text; ++text) {
        if (IsPlain13e5790(*text)) {
            Append13e5790(output, text, 1);
        } else {
            Append13e5790(output, g_escape13e5790, 1);
            const char value = *text;
            Append13e5790(output, g_digits13e5790 + (static_cast<unsigned char>(value) >> 4), 1);
            Append13e5790(output, g_digits13e5790 + (value & 15), 1);
        }
    }
}
