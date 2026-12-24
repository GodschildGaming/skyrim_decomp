// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xeada0 Functioneada0
// Adapted bodies: none.
#include "FreeFunction_eada0.h"

// Initialize the global object, install its dispatch table and register cleanup.
void Functioneada0()
{
    Initializeeada0(&g_objecteada0, 1);
    g_objecteada0.table = g_tableeada0;
    Registereada0(Cleanupeada0);
}
