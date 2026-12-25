// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x158d180 Function158d180
#include "FreeFunction_158d180.h"

// Maps an enumeration index in [0, 6] to its corresponding static label string.
const char* Function158d180(std::uint32_t a_index)
{
    switch (a_index) {
        case 0:
            return g_name0_158d180;
        case 1:
            return g_name1_158d180;
        case 2:
            return g_name2_158d180;
        case 3:
            return g_name3_158d180;
        case 4:
            return g_name4_158d180;
        case 5:
            return g_name5_158d180;
        case 6:
            return g_name6_158d180;
        default:
            return g_nameDefault_158d180;
    }
}
