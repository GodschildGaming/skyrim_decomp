// Source exposure: mixed (community headers and sibling declarations through the included header; CrashLogger PDB names; the pinned image listing).
// Code origin: the body is the one of the merged unit named below, whose compared function is the deleting destructor.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x157e8f0 BSShadowDirectionalLight::~BSShadowDirectionalLight
// CI hash: 0x157e8f0 ??1BSShadowDirectionalLight@@UEAA@XZ
// Adapted bodies: the compared body, from its twin 0x1581e90 (reconstruction/bsshader/BSShadowDirectionalLight_R4.cpp).
#include "BSShadowDirectionalLight_157e8f0.h"

// Resets the cascades past the first, frees the culling processes and drops the cascade camera.
BSShadowDirectionalLight::~BSShadowDirectionalLight()
{
    for (std::uint32_t i = 1; i < shadowMapCount; ++i) {
        shadowmapDescriptors[i].renderTarget = -1;
        shadowmapDescriptors[i].unkCC = 1.0f;
    }
    for (std::uint32_t i = 0; i < cullingProcesses.iSize; ++i) {
        cullingProcesses[i]->unk30190 = nullptr;
        delete cullingProcesses[i];
    }
    cascadeCamera = nullptr;
}
