// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x312ef0 Function312ef0
// Adapted bodies: none.
#include "FreeFunction_312ef0.h"

// Returns true for codes 0x3c and 0x4a, otherwise forwards to Function2c4c40.
bool Function312ef0(std::uint8_t a_code)
{
    if (a_code == 0x3cu || a_code == 0x4au) {
        return true;
    }
    return Function2c4c40(a_code);
}
