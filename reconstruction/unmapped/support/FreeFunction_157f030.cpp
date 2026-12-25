// Source exposure: mixed (community headers and sibling declarations and CrashLogger PDB names through the included header; the pinned image listing).
// Code origin: the loop is the one of the merged unit named below, without the call that follows it there.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh-root-includes.json
// 0x157f030 ResetCascadeShadowmaps
// CI hash: 0x157f030 ?ResetCascadeShadowmaps@@YAXPEAVBSShadowDirectionalLight@@@Z
// Adapted bodies: the compared body, from its twin 0x157ed20 (reconstruction/bsshader/BSShadowDirectionalLight_Members.cpp).
#include "FreeFunction_157f030.h"

// Gives back the render target of every cascade after the first and resets its scale.
void ResetCascadeShadowmaps(BSShadowDirectionalLight* a_light)
{
    for (std::uint32_t i = 1; i < a_light->shadowMapCount; ++i) {
        a_light->shadowmapDescriptors[i].renderTarget = -1;
        a_light->shadowmapDescriptors[i].unkCC = 1.0f;
    }
}
