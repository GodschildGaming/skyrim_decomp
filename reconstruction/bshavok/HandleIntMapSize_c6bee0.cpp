// Source exposure: mixed (sibling body; CrashLogger PDB names; the pinned image listing).
// Code origin: adapted from the merged unit for 0xaa6930 (bshavok/FreeFunction_aa6930) and the sibling body it follows; the entry size differs.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xc6bee0 HandleIntMapSize_c6bee0::getSizeInBytesFor
// CI hash: 0xc6bee0 ?getSizeInBytesFor@HandleIntMapSize_c6bee0@@SAHH@Z
// Adapted bodies: getSizeInBytesFor follows the CC0 sibling growth loop through the merged 0xaa6930 (bshavok/FreeFunction_aa6930).
#include "HandleIntMapSize_c6bee0.h"

// Returns the bytes needed for a power-of-two table with at least eight entries and twice as many as there are keys.
int HandleIntMapSize_c6bee0::getSizeInBytesFor(int a_numKeys)
{
    int doubled = a_numKeys * 2;
    int size = 8;
    while (size < doubled) {
        size += size;
    }
    return size * static_cast<int>(sizeof(HandleIntEntry_c6be50));
}
