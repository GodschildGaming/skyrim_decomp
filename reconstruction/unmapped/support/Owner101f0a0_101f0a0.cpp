// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// 0x101f0a0 Owner101f0a0::Function101f0a0
// Adapted bodies: none.
// CI hash: 0x101f0a0 ?Function101f0a0@Owner101f0a0@@SAHH@Z
#include "Owner101f0a0_101f0a0.h"

// guess: maps a code to the code that stands for its group: 0x1b, 0x1c, 0x1e, 0x1f and 0x20 give 0x1d, 0x46 and 0x47 give 0x48, 0x49 and 0x4a give 0x4b, 0x4c and 0x4d give 0x4e; every other code, 0x1d included, is returned unchanged.
int Owner101f0a0::Function101f0a0(int code)
{
    switch (code) {
    case 0x1b:
    case 0x1c:
    case 0x1e:
    case 0x1f:
    case 0x20:
        return 0x1d;
    case 0x46:
    case 0x47:
        return 0x48;
    case 0x49:
    case 0x4a:
        return 0x4b;
    case 0x4c:
    case 0x4d:
        return 0x4e;
    default:
        return code;
    }
}