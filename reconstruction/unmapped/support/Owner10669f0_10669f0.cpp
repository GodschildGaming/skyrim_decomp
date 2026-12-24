// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// 0x10669f0 Owner10669f0::Function10669f0
// Adapted bodies: none.
// CI hash: 0x10669f0 ?Function10669f0@Owner10669f0@@SAHHPEBE@Z
#include "Owner10669f0_10669f0.h"

// guess: picks one component of a four-component value by kind code: kinds 1, 2, 3, 9, 0xd, 0x1a, 0x1b, 0x1c and 0x1f give the fourth component, kinds 8, 0x1e, 0x20 and 0x21 the second, kinds 0xc, 0xe, 0x10, 0x16, 0x17 and 0x18 the first, kind 0x11 the third, kinds 4 to 7, 0xa, 0xb, 0xf, 0x12 to 0x15, 0x19, 0x1d and 0x22 to 0x27 give 0, and every other kind gives 1.
int Owner10669f0::Function10669f0(int kind, const std::uint8_t* components)
{
    std::uint8_t result = 1;
    switch (kind) {
    case 4:
    case 5:
    case 6:
    case 7:
    case 0xa:
    case 0xb:
    case 0xf:
    case 0x12:
    case 0x13:
    case 0x14:
    case 0x15:
    case 0x19:
    case 0x1d:
    case 0x22:
    case 0x23:
    case 0x24:
    case 0x25:
    case 0x26:
    case 0x27:
        result = 0;
        break;
    case 0xc:
    case 0xe:
    case 0x10:
    case 0x16:
    case 0x17:
    case 0x18:
        result = components[0];
        break;
    case 8:
    case 0x1e:
    case 0x20:
    case 0x21:
        result = components[1];
        break;
    case 0x11:
        result = components[2];
        break;
    case 1:
    case 2:
    case 3:
    case 9:
    case 0xd:
    case 0x1a:
    case 0x1b:
    case 0x1c:
    case 0x1f:
        result = components[3];
        break;
    }
    return result;
}
