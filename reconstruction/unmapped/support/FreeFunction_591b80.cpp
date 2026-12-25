// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x591b80 Function591b80
// Adapted bodies: none
// CI hash: 0x591b80 ?Function591b80@@YA_NH@Z
#include "FreeFunction_591b80.h"

// Returns false for a fixed set of kind values and true for every other value.
bool Function591b80(std::int32_t a_kind)
{
    switch (a_kind) {
    case 0x00:
    case 0x24:
    case 0x2B:
    case 0x2C:
    case 0x2D:
    case 0x41:
    case 0x43:
    case 0x55:
    case 0x6F:
    case 0x70:
    case 0x87:
    case 0x91:
    case 0xAC:
        return false;
    default:
        return true;
    }
}
