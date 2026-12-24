// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// 0x992430 Owner992430::Function992430
// CI hash: 0x992430 ?Function992430@Owner992430@@SA_NH@Z
// Adapted bodies: none.
#include "Owner992430_992430.h"

// guess: tells whether a numeric code belongs to a fixed set of 39 codes; every other code gives false.
bool Owner992430::Function992430(std::int32_t a_code)
{
    switch (a_code) {
    case 0x3f:
    case 0x42:
    case 0x55:
    case 0x56:
    case 0x57:
    case 0x58:
    case 0x59:
    case 0x5a:
    case 0x5b:
    case 0x5c:
    case 0x5d:
    case 0x5e:
    case 0x5f:
    case 0x60:
    case 0x61:
    case 0x62:
    case 0x63:
    case 0x64:
    case 0x66:
    case 0x6d:
    case 0x74:
    case 0x75:
    case 0x76:
    case 0x77:
    case 0x78:
    case 0x7b:
    case 0x7c:
    case 0x7e:
    case 0x84:
    case 0x8f:
    case 0x90:
    case 0x91:
    case 0x92:
    case 0x95:
    case 0x96:
    case 0x97:
    case 0x98:
    case 0x9c:
    case 0x9d:
        return true;
    default:
        return false;
    }
}
