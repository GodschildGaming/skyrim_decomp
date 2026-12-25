// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x962e40 Function962e40
// Adapted bodies: none
#include "FreeFunction_962e40.h"

// Clears g_flags962e40[a_index] when a_index is at most 0x1E.
void Function962e40(std::uint32_t a_index)
{
    if (a_index <= 0x1Eu) {
        g_flags962e40[a_index] = 0u;
    }
}
