// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x156eac0 Function156eac0
// Adapted bodies: none
#include "FreeFunction_156eac0.h"

// Advances past leading spaces and tabs up to length and returns the previous character pointer.
const char* Function156eac0(void* a_unused, const char* a_text, std::uint32_t a_length)
{
    (void)a_unused;
    bool skipping = true;
    std::uint32_t i = 0;
    while (i < a_length && skipping) {
        const char ch = a_text[i];
        if (ch != '\t' && ch != ' ') {
            skipping = false;
        }
        ++i;
    }
    return a_text + i - 1;
}
