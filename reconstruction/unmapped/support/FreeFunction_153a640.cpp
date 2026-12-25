// Source exposure: mixed (CrashLogger PDB names; the pinned image listing; FO4 PDB names and sibling source through AutoMemContext.h).
// Code origin: adapted from the twin named below; the two globals and the callee come from this function's own listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x153a640 RenderFirstPersonPasses
// CI hash: 0x153a640 ?RenderFirstPersonPasses@@YAXXZ
// Adapted bodies: the compared body, from its twin 0x6e5b70 (reconstruction/unmapped/support/Owner6e5b70_6e5b70.cpp).
#include "FreeFunction_153a640.h"

#include "bscore/AutoMemContext.h"

// Draws the first-person passes with the scene's camera, under their own memory context.
void RenderFirstPersonPasses()
{
    AutoMemContext context(0x21);
    NiCamera* camera = g_sceneCameraOwner_34362e8->camera;
    g_firstPersonAccumulator_3436230->RenderFirstPersonViewPasses(camera);
}
