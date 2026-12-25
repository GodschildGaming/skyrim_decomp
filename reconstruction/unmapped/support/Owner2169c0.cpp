// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x2169c0 Owner2169c0::~Owner2169c0
// CI hash: 0x2169c0 ??1Owner2169c0@@QEAA@XZ
#include "Owner2169c0.h"

// guess: frees the textures and then the map.
Owner2169c0::~Owner2169c0()
{
    Function216ca0();
}
