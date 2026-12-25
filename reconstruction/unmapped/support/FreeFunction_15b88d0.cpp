// Source exposure: binary-analysis (the pinned image listing and its import table).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x15b88d0 AllocateBlock15b88d0
// CI hash: 0x15b88d0 ?AllocateBlock15b88d0@@YAPEAXXZ
// 0x15b8dd0 AllocateBlock15b8dd0
// CI hash: 0x15b8dd0 ?AllocateBlock15b8dd0@@YAPEAXXZ
#include "FreeFunction_15b88d0.h"

#include <cstdlib>

// Allocates a block of one fixed size.
void* AllocateBlock15b88d0()
{
    return std::malloc(48);
}

// Allocates a block of another fixed size.
void* AllocateBlock15b8dd0()
{
    return std::malloc(88);
}
