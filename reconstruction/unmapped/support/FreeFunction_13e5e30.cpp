// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x13e5e30 Function13e5e30
// Adapted bodies: none.
#include "FreeFunction_13e5e30.h"

// Append literal characters directly and escape other bytes as two hexadecimal digits.
void Function13e5e30(void* output, const char* text)
{
    if (!text)
        return;

    for (; *text; ++text) {
        if (Literal_13e5e30(*text)) {
            Append_13e5e30(output, text, 1);
        } else {
            Append_13e5e30(output, g_escape_13e5e30, 1);
            const char value = *text;
            Append_13e5e30(output, g_digits_13e5e30 + (static_cast<unsigned char>(value) >> 4), 1);
            Append_13e5e30(output, g_digits_13e5e30 + (value & 15), 1);
        }
    }
}
