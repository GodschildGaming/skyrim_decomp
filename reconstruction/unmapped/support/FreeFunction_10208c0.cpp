// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x10208c0 Function10208c0
// Adapted bodies: none.
#include "FreeFunction_10208c0.h"

// Look up a code in the table, then try special cases before supplying the default.
bool Function10208c0(unsigned code, Value10208c0* output)
{
    for (std::uint64_t i = 0; i < 17; ++i) {
        if (g_entries10208c0[i].code == code) {
            *output = g_entries10208c0[i].value;
            return true;
        }
    }

    switch (code) {
    case 29:
        *output = g_value29_10208c0;
        return true;
    case 40:
        *output = g_value40_10208c0;
        return true;
    case 55:
        *output = g_value55_10208c0;
        return true;
    case 91:
        *output = g_value91_10208c0;
        return true;
    case 93:
        *output = g_value93_10208c0;
        return true;
    default:
        *output = g_default10208c0;
        return false;
    }
}
