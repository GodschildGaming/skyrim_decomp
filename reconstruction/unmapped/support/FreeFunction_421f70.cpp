// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x421f70 Function421f70
// CI hash: 0x421f70 ?Function421f70@@YAMHHH@Z
// Adapted bodies: none.
#include "FreeFunction_421f70.h"

// Combine the base value with two weighted contributions.
float Function421f70(int x, int y, int z)
{
    return static_cast<float>(z) * g_scaleZ421f70 + static_cast<float>(x)
        + static_cast<float>(y) * g_scaleY421f70;
}
