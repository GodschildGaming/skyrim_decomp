// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1521ea0 Function1521ea0
// CI hash: 0x1521ea0 ?Function1521ea0@@YAPEBDI@Z
// Adapted bodies: none.
#include "FreeFunction_1521ea0.h"

// Look up the kind name after clearing the modifier flag.
const char* Function1521ea0(unsigned kind)
{
    switch (kind & ~0x10000u) {
    case 0: return g_name0_1521ea0;
    case 1: return g_name1_1521ea0;
    case 2: return g_name2_1521ea0;
    case 3: return g_name3_1521ea0;
    case 4: return g_name4_1521ea0;
    case 5: return g_name5_1521ea0;
    case 6: return g_name6_1521ea0;
    case 7: return g_name7_1521ea0;
    case 8: return g_name8_1521ea0;
    default: return g_name9_1521ea0;
    }
}
