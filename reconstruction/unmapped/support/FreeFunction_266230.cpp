// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x266230 Function266230
// Adapted bodies: none
#include "FreeFunction_266230.h"

// Returns true when a_flag equals one of the four recognized bit values.
bool Function266230(std::uint32_t a_flag)
{
    return a_flag == 0x10000u || a_flag == 0x20000u || a_flag == 0x100000u || a_flag == 0x400000u;
}
