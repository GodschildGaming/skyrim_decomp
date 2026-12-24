// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x12b4ba0 Function12b4ba0
// Adapted bodies: none.
#include "FreeFunction_12b4ba0.h"

// Map an index to its code, falling back to the unknown code.
unsigned Function12b4ba0(int index)
{
    unsigned code = 0xe3;
    switch (index) {
    case 0: code = 0xe3; break;
    case 10:
    case 11: code = 0x2d; break;
    case 1: code = 0xe2; break;
    case 2: code = 0x4a; break;
    case 4: code = 0x4f; break;
    case 5: code = 0x68; break;
    case 12: code = 0x6a; break;
    case 15: code = 0xb0; break;
    case 6: code = 0xca; break;
    }
    return code;
}
