// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x4c1f90 Function4c1f90
// Adapted bodies: none.
#include "FreeFunction_4c1f90.h"

// Search under the shared lock and remove the matching record after unlocking.
void Function4c1f90(List_4c1f90* list, unsigned key)
{
    unsigned index = Find_4c1f90(list, key);
    if (index != ~0u) {
        Remove_4c1f90(list, index);
    }
}
