// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x14250b0 Function14250b0
// Adapted bodies: none
#include "FreeFunction_14250b0.h"

// Returns true if any of the six slots has a non-null ptr430 member.
bool Function14250b0(const Owner14250b0* a_self)
{
    for (std::size_t i = 0; i < 6; ++i) {
        if (a_self->slots[i].ptr430 != nullptr) {
            return true;
        }
    }
    return false;
}
