// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x1524950 Function1524950

#include "FreeFunction_1524950.h"

// Lazily creates and caches g_defaultLightingMaterial from a default-initialized DerivedMat_1524950 template.
void Function1524950()
{
    if (g_defaultLightingMaterial == nullptr) {
        DerivedMat_1524950 mat;
        g_defaultLightingMaterial = Create_1563d10(g_cache32309d8, &mat, 0u, 0u);
    }
}
