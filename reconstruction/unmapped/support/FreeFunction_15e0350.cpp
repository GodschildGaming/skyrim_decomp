// Source exposure: binary-analysis (the pinned image listing).
// Code origin: adapted from the matched twin 0x15f78c0 (reconstruction/unmapped/wrappers/FreeFunction_15f78c0.cpp); checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x15e0350 Function15e0350
// CI hash: 0x15e0350 ?Function15e0350@@YAXPEAX00I@Z
// Adapted bodies: Function15e0350, from its twin 0x15f78c0 (reconstruction/unmapped/wrappers/FreeFunction_15f78c0.cpp).
#include "FreeFunction_15e0350.h"

// Reports the code 0x3D when the fourth argument is zero.
void Function15e0350(void*, void*, void*, std::uint32_t a_flag)
{
    if (a_flag == 0) {
        Callee15c1c10(0x3D);
    }
}
