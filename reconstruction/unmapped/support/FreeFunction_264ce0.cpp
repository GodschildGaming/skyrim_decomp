// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x264ce0 Function264ce0
// Adapted bodies: none
#include "FreeFunction_264ce0.h"

// Returns true when value is 0x1A or 0x35.
bool Function264ce0(std::uint32_t value)
{
    if (value == 0x1A || value == 0x35) {
        return true;
    }
    return false;
}
