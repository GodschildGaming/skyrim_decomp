// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// 0x1028460 Owner1028460::Function1028460
// CI hash: 0x1028460 ?Function1028460@Owner1028460@@SA_NH@Z
// Adapted bodies: none.
#include "Owner1028460_1028460.h"

// guess: tells whether a numeric code belongs to a fixed set of 26 codes; every other code gives false.
bool Owner1028460::Function1028460(std::int32_t a_code)
{
    switch (a_code) {
    case 1:
    case 5:
    case 9:
    case 0xf:
    case 0x13:
    case 0x15:
    case 0x16:
    case 0x17:
    case 0x1b:
    case 0x21:
    case 0x27:
    case 0x2c:
    case 0x2e:
    case 0x2f:
    case 0x30:
    case 0x35:
    case 0x3c:
    case 0x46:
    case 0x49:
    case 0x4c:
    case 0x4f:
    case 0x52:
    case 0x5a:
    case 0x5c:
    case 0x5e:
    case 0x61:
        return true;
    default:
        return false;
    }
}
