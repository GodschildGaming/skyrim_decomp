// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x3b18c0 Function3b18c0
// Adapted bodies: none.
#include "FreeFunction_3b18c0.h"

// Reject the reserved low byte and accept special codes or kinds five through nine.
bool Function3b18c0(std::uint16_t code)
{
    const unsigned index = code & 0xffu;
    if (index == 0xff) {
        return false;
    }
    if (index >= 74 && index <= 79) {
        return true;
    }
    const unsigned kind = g_categories_3b18c0[index].kind;
    return kind >= 5 && kind <= 9;
}
