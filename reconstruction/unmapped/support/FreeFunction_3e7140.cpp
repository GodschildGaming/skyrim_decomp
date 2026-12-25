// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x3e7140 Function3e7140
// Adapted bodies: none.
#include "FreeFunction_3e7140.h"

// Returns one of sixteen global uint32 values selected by a_index, or 0 if out of range.
std::uint32_t Function3e7140(std::int8_t a_index)
{
    switch (a_index) {
    case 0:
        return g_value3e7140_0;
    case 1:
        return g_value3e7140_1;
    case 2:
        return g_value3e7140_2;
    case 3:
        return g_value3e7140_3;
    case 4:
        return g_value3e7140_4;
    case 5:
        return g_value3e7140_5;
    case 6:
        return g_value3e7140_6;
    case 7:
        return g_value3e7140_7;
    case 8:
        return g_value3e7140_8;
    case 9:
        return g_value3e7140_9;
    case 10:
        return g_value3e7140_10;
    case 11:
        return g_value3e7140_11;
    case 12:
        return g_value3e7140_12;
    case 13:
        return g_value3e7140_13;
    case 14:
        return g_value3e7140_14;
    case 15:
        return g_value3e7140_15;
    default:
        return 0;
    }
}
