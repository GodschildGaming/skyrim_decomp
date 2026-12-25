// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x3b1950 Function3b1950
// Adapted bodies: none
#include "FreeFunction_3b1950.h"

// Returns true when a_id is not 0xFF and the indexed table entry has kind00 equal to 9.
bool Function3b1950(std::uint16_t a_id)
{
    if (a_id == 0xFFu) {
        return false;
    }
    return gTable_209a6d0[static_cast<std::uint32_t>(a_id & 0xFFu)].kind00 == 9u;
}
