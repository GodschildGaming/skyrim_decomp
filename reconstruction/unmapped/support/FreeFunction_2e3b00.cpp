// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x2e3b00 Function2e3b00
// Adapted bodies: none
#include "FreeFunction_2e3b00.h"

// Returns true when kind1A is not 0x3E and bit 20 of flags10 is set.
bool Function2e3b00(const Item2e3b00* item)
{
    const Item2e3b00* special = (item->kind1A == 0x3Eu) ? item : nullptr;
    if (special == nullptr && (item->flags10 & 0x100000u) != 0)
    {
        return true;
    }
    return false;
}
