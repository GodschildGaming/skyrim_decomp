// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x12f77a0 Function12f77a0
// Adapted bodies: none.
#include "FreeFunction_12f77a0.h"

// Select a label for values two through four or return the default.
const char* Function12f77a0(std::uint64_t selector)
{
    switch (selector) {
    case 2:
        return g_second12f77a0;
    case 3:
        return g_third12f77a0;
    case 4:
        return g_fourth12f77a0;
    default:
        return g_default12f77a0;
    }
}
