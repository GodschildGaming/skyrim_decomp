// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// 0x1011c70 Owner1011c70::GetSize
// Adapted bodies: none.
// CI hash: 0x1011c70 ?GetSize@Owner1011c70@@SAIH@Z
#include "Owner1011c70_1011c70.h"

// Maps a kind value to one of six sizes by ranges of the value; kinds 0x2e, 0x2f and everything outside 1 to 0x41
// except 0x57 give 0.
std::uint32_t Owner1011c70::GetSize(std::int32_t a_kind)
{
    std::uint32_t size = 0;
    switch (a_kind)
    {
    case 1:
    case 2:
    case 3:
    case 4:
        size = 0x80;
        break;
    case 5:
    case 6:
    case 7:
    case 8:
        size = 0x60;
        break;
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
        size = 0x40;
        break;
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
    case 87:
        size = 0x20;
        break;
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
        size = 0x10;
        break;
    case 60:
    case 61:
    case 62:
    case 63:
    case 64:
    case 65:
        size = 8;
        break;
    }
    return size;
}
