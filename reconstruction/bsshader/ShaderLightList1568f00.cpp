// Source exposure: mixed (the pinned image listing; member names from accepted units, which took them from community headers and the CrashLogger PDB).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x1568f00 ShaderLightList1568f00::IsLastLightCloser
// CI hash: 0x1568f00 ?IsLastLightCloser@ShaderLightList1568f00@@QEBA_NAEBUBound1568f00@@@Z
// Adapted bodies: none.
#include "ShaderLightList1568f00.h"

// Updates the distance of every light in front of the fence and compares each with the light before it.
// NOTE: original quirk: each comparison replaces the last one, so only the final pair decides the result.
bool ShaderLightList1568f00::IsLastLightCloser(const Bound1568f00& a_bound) const
{
    bool                closer = true;
    float               previous = -1000.0f;
    const std::uint32_t lightCount = size;
    const std::uint32_t fence = lightListFence;
    const std::uint32_t count = lightCount < fence ? lightCount : fence;
    for (std::uint32_t i = 0; i < count; ++i) {
        Light1568f00* light = lights[i];
        if (light) {
            float distance = light->UpdateDistance(a_bound);
            closer = previous > distance;
            previous = distance;
        }
    }
    return closer;
}
