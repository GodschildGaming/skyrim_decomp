// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x151510 Function151510
// CI hash: 0x151510 ?Function151510@@YA_NPEAUCollection151510@@PEAX@Z
// Adapted bodies: none.
#include "FreeFunction_151510.h"

// Check whether any matching entry has its low flag clear.
bool Function151510(Collection151510* collection, void* key)
{
    for (unsigned i = 0; i < collection->count151510; ++i) {
        Entry151510* entry = collection->entries151510[i];
        if (entry && Key151510(entry) == key &&
            !(collection->entries151510[i]->flags151510->bits151510 & 1))
            return true;
    }
    return false;
}
