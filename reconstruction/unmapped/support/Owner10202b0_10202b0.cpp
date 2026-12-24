// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// 0x10202b0 Owner10202b0::Function10202b0
// Adapted bodies: none.
// CI hash: 0x10202b0 ?Function10202b0@Owner10202b0@@SAIH@Z
#include "Owner10202b0_10202b0.h"

// Static member function: maps a number from 1 to 99 to one of the values 0x80, 0x60, 0x40, 0x20, 0x10, 8, 4 or 1;
// every other number gives 0.
std::uint32_t Owner10202b0::Function10202b0(std::int32_t a_id)
{
    switch (a_id) {
    case 1:
    case 2:
    case 3:
    case 4:
        return 0x80;
    case 5:
    case 6:
    case 7:
    case 8:
        return 0x60;
    case 9:
    case 10:
    case 11:
    case 12:
    case 13:
    case 14:
    case 15:
    case 16:
    case 17:
    case 18:
    case 19:
    case 20:
    case 21:
    case 22:
        return 0x40;
    case 23:
    case 24:
    case 25:
    case 26:
    case 27:
    case 28:
    case 29:
    case 30:
    case 31:
    case 32:
    case 33:
    case 34:
    case 35:
    case 36:
    case 37:
    case 38:
    case 39:
    case 40:
    case 41:
    case 42:
    case 43:
    case 44:
    case 45:
    case 46:
    case 47:
    case 67:
    case 68:
    case 69:
    case 87:
    case 88:
    case 89:
    case 90:
    case 91:
    case 92:
    case 93:
        return 0x20;
    case 48:
    case 49:
    case 50:
    case 51:
    case 52:
    case 53:
    case 54:
    case 55:
    case 56:
    case 57:
    case 58:
    case 59:
    case 85:
    case 86:
        return 0x10;
    case 66:
        return 1;
    case 70:
    case 71:
    case 72:
    case 79:
    case 80:
    case 81:
        return 4;
    case 60:
    case 61:
    case 62:
    case 63:
    case 64:
    case 65:
    case 73:
    case 74:
    case 75:
    case 76:
    case 77:
    case 78:
    case 82:
    case 83:
    case 84:
    case 94:
    case 95:
    case 96:
    case 97:
    case 98:
    case 99:
        return 8;
    default:
        return 0;
    }
}
