// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// 0x1028d40 Owner1028d40::Function1028d40
// Adapted bodies: none.
// CI hash: 0x1028d40 ?Function1028d40@Owner1028d40@@SAIH@Z
#include "Owner1028d40_1028d40.h"

// Static member function: maps a number from 70 to 99 to one of the values 0x1c, 0x1d, 0x3d, 0x3f, 0x31, 0x33 or 2;
// every other number, and the numbers 85 to 93, give 0.
std::uint32_t Owner1028d40::Function1028d40(std::int32_t a_id)
{
    switch (a_id) {
    case 70:
    case 71:
    case 73:
    case 74:
    case 76:
    case 77:
    case 97:
    case 98:
        return 0x1c;
    case 72:
    case 75:
    case 78:
    case 99:
        return 0x1d;
    case 79:
    case 80:
        return 0x3d;
    case 81:
        return 0x3f;
    case 82:
    case 83:
        return 0x31;
    case 84:
        return 0x33;
    case 94:
    case 95:
    case 96:
        return 2;
    default:
        return 0;
    }
}
