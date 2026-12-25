// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xcaf90 Functioncaf90
#include "FreeFunction_caf90.h"

// Initializes the global aligned block and copies default values into it.
void Functioncaf90()
{
    InitBlockcaf90(&g_destcaf90);
    g_destcaf90 = Blockcaf90{ g_row0caf90, g_row1caf90, g_row2caf90, g_row3caf90 };
}
