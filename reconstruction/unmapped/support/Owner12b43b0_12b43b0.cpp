// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// 0x12b43b0 Owner12b43b0::Function12b43b0
// Adapted bodies: none.
// CI hash: 0x12b43b0 ?Function12b43b0@Owner12b43b0@@SAIH@Z
#include "Owner12b43b0_12b43b0.h"

// guess: returns the index plus one for the indices 0 to 10, and 12 for 11 and every other value.
std::uint32_t Owner12b43b0::Function12b43b0(std::int32_t a_index)
{
    switch (a_index) {
    case 0:
        return 1;
    case 1:
        return 2;
    case 2:
        return 3;
    case 3:
        return 4;
    case 4:
        return 5;
    case 5:
        return 6;
    case 6:
        return 7;
    case 7:
        return 8;
    case 8:
        return 9;
    case 9:
        return 10;
    case 10:
        return 11;
    case 11:
        return 12;
    }
    return 12;
}
