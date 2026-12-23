// Source exposure: mixed (the pinned image listing; AutoMemContext through the included bscore/AutoMemContext.h, which draws on FO4 PDB hints and sibling sources).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh-reconstruction.json
// 0xa4f440 Ownera4f440::ReleaseHeldObject
// CI hash: 0xa4f440 ?ReleaseHeldObject@Ownera4f440@@SAXXZ
// Adapted bodies: none.
#include "Ownera4f440_a4f440.h"

#include "bscore/AutoMemContext.h"

// Runs under allocation context kContext; when the global holds an object, calls the callee on its sub-object and
// clears the global.
void Ownera4f440::ReleaseHeldObject()
{
    AutoMemContext context(kContext);
    if (g_holder_3258ee8) {
        g_holder_3258ee8->part.Callee_a54850();
        g_holder_3258ee8 = nullptr;
    }
}
