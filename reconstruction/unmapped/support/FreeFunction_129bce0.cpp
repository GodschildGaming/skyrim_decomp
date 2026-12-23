// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x129bce0 Function129bce0
// CI hash: 0x129bce0 ?Function129bce0@@YA_NPEAX0@Z
// Adapted bodies: none.
#include "FreeFunction_129bce0.h"

// Apply the first entry matching the current key and mode.
bool Function129bce0(void*, void* destination)
{
    for (unsigned i = 0; i < 12; ++i) {
        if (entries129bce0[i].key129bce0 == CurrentKey129bce0() &&
            entries129bce0[i].mode129bce0 == state129bce0->mode129bce0) {
            Apply129bce0(destination, &entries129bce0[i]);
            return true;
        }
    }
    return false;
}
