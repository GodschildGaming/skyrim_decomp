// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xe1b300 Functione1b300
// Adapted bodies: none.
#include "FreeFunction_e1b300.h"

// Test membership in a zero-terminated sequence of inclusive ranges.
bool Functione1b300(unsigned short code)
{
    unsigned i = 0;
    const auto* ranges = g_ranges_e1b300;
    unsigned short lower = 0x1100;
    do {
        if (code >= lower && code <= ranges[i + 1])
            return true;
        i += 2;
        lower = ranges[i];
    } while (lower);
    return false;
}
