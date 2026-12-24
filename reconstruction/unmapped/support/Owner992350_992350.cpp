// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// 0x992350 Owner992350::FilterValue992350
// Adapted bodies: none.
// CI hash: 0x992350 ?FilterValue992350@Owner992350@@SAHH@Z
#include "Owner992350_992350.h"

// Returns the value itself when it is one of twenty listed values, and 2 for any other value.
int Owner992350::FilterValue992350(int a_value)
{
    int result = a_value;
    switch (a_value) {
    case 2:
    case 0x1e:
    case 0x24:
    case 0x2c:
    case 0x30:
    case 0x31:
    case 0x32:
    case 0x33:
    case 0x4b:
    case 0x52:
    case 0x58:
    case 0x59:
    case 0x5d:
    case 0x5e:
    case 0x60:
    case 0x61:
    case 0x63:
    case 0x64:
    case 0x69:
    case 0x91:
        break;
    default:
        result = 2;
    }
    return result;
}
