// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xeec8d0 Functioneec8d0
// Adapted bodies: none
#include "FreeFunction_eec8d0.h"

// Trims g_tableEec8d0 to 100 entries via HelperEec8d0 when count12 exceeds 100.
void Functioneec8d0()
{
    if (g_tableEec8d0.count12 > 100u)
    {
        HelperEec8d0(&g_tableEec8d0, 100u);
    }
}
