// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xed4740 Functioned4740
// Adapted bodies: none.
#include "FreeFunction_ed4740.h"

// Split the input and copy each nonempty part to its output buffer.
void Functioned4740(const char* input, char* prefix, char* suffix)
{
    struct {
        char buffer_ed4740[260];
        const char* middle_ed4740;
        const char* end_ed4740;
    } parts;
    parts.middle_ed4740 = input;
    parts.end_ed4740 = input;
    Split_ed4740(input, parts.buffer_ed4740, &parts.middle_ed4740, &parts.end_ed4740);
    const auto length = parts.middle_ed4740 - input;
    if (length) {
        parts.buffer_ed4740[length] = '\0';
        Copy_ed4740(prefix, 260, parts.buffer_ed4740);
    } else {
        prefix[0] = '\0';
    }
    if (parts.end_ed4740 != parts.middle_ed4740)
        Copy_ed4740(suffix, 260, parts.middle_ed4740);
    else
        suffix[0] = '\0';
}
