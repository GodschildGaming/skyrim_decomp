// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x12b4de0 Function12b4de0
// Adapted bodies: none.
#include "FreeFunction_12b4de0.h"

// Accept exact values and the interchangeable pairs of codes.
bool Function12b4de0(std::int64_t value)
{
    const auto current = Current_12b4de0();
    if (current == value) {
        return true;
    }
    switch (value) {
    case 7:
    case 10:
        if (current == 10 || current == 7) {
            return true;
        }
        break;
    case 3:
    case 4:
        if (current == 3 || current == 4) {
            return true;
        }
        break;
    case 5:
    case 6:
        if (current == 5 || current == 6) {
            return true;
        }
        break;
    }
    return false;
}
