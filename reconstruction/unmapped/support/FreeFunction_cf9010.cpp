// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xcf9010 Functioncf9010
// Adapted bodies: none.
#include "FreeFunction_cf9010.h"

// Invokes virtual slot 0xF0 on g_singletoncf9010.
void Functioncf9010()
{
    // NOTE: original function does not check g_singletoncf9010 for null.
    g_singletoncf9010->vtable00->fnF0(g_singletoncf9010);
}
