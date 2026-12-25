// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x962e60 Function962e60
// Adapted bodies: none.
#include "FreeFunction_962e60.h"

// Sets gFlags_962e60[a_index] to 1 when a_index is at most 0x1e.
void Function962e60(std::uint32_t a_index)
{
    if (a_index <= 0x1eu) {
        gFlags_962e60[a_index] = 1u;
    }
}
