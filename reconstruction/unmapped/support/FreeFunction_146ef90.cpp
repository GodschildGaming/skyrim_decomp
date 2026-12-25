// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x146ef90 Function146ef90
// Adapted bodies: none.
#include "FreeFunction_146ef90.h"

#include <new>

// Copy the two identifiers and construct both collections in caller storage.
Pair_146ef90* Function146ef90(void* destination, const Pair_146ef90* source)
{
    return new (destination) Pair_146ef90(*source);
}
