// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x128eee0 Function128eee0
// Adapted bodies: none
#include "FreeFunction_128eee0.h"

// Returns true when a_str is null or starts with a zero 16-bit code unit.
bool Function128eee0(const std::uint16_t* a_str)
{
    return a_str == nullptr || *a_str == 0u;
}
