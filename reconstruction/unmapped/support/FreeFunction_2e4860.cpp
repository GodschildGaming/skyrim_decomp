// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x2e4860 Function2e4860
// Adapted bodies: none
#include "FreeFunction_2e4860.h"

// Returns true when data40->kind1A equals 0x1D and bit 0x40 of flags10 is set.
bool Function2e4860(const Owner2e4860* a_self)
{
    bool result = false;
    if (a_self->data40->kind1A == 0x1Du) {
        if ((a_self->flags10 & 0x40u) != 0u) {
            result = true;
        }
    }
    return result;
}
