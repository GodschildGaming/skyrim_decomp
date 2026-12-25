// 0x180e10 Function180e10
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none
// SPDX-License-Identifier: CC0-1.0

#include "FreeFunction_180e10.h"

// Returns one of six global boolean flags selected by index, or false if out of range.
bool Function180e10(std::int32_t index) {
    bool result = false;
    switch (index) {
    case 0:
        result = g_opt0_180e10;
        break;
    case 1:
        result = g_opt1_180e10;
        break;
    case 2:
        result = g_opt2_180e10;
        break;
    case 3:
        result = g_opt3_180e10;
        break;
    case 4:
        result = g_opt4_180e10;
        break;
    case 5:
        result = g_opt5_180e10;
        break;
    default:
        break;
    }
    return result;
}
