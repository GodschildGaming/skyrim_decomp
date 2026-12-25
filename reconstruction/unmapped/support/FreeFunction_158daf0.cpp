// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x158daf0 Function158daf0
// Adapted bodies: none
#include "FreeFunction_158daf0.h"

// Returns the label string corresponding to a_code with bit 16 masked off.
const char* Function158daf0(std::uint32_t a_code)
{
    switch (a_code & 0xFFFEFFFFu)
    {
    case 0u:
        return g_str0_158daf0;
    case 1u:
        return g_str1_158daf0;
    default:
        return g_strDef_158daf0;
    }
}
