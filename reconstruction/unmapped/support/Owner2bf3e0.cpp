// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x2bf3e0 Owner2bf3e0::Function2bf3e0
// CI hash: 0x2bf3e0 ?Function2bf3e0@Owner2bf3e0@@QEBAPEAXXZ
#include "Owner2bf3e0.h"

// guess: returns the own object, that of the world, or the default.
void* Owner2bf3e0::Function2bf3e0() const
{
    if (void* const own = unk48.Function1669a0()) {
        return own;
    }
    if (!(unk40 & 1) && unk128) {
        if (void* const shared = unk128->Function30e430()) {
            return shared;
        }
    }
    return g_default31df450;
}
