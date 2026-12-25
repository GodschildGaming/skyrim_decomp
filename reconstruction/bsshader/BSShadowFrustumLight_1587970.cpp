// Source exposure: mixed (community headers and sibling declarations through the included header; CrashLogger PDB names; the pinned image listing).
// Code origin: the body is the one of the merged unit named below, whose compared function is the deleting destructor.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1587970 BSShadowFrustumLight::~BSShadowFrustumLight
// CI hash: 0x1587970 ??1BSShadowFrustumLight@@UEAA@XZ
// Adapted bodies: the compared body, from its twin 0x1587ef0 (reconstruction/bsshader/BSShadowFrustumLight_Pool.cpp).
#include "BSShadowFrustumLight_1587970.h"

// Drops the camera of the first shadow map.
BSShadowFrustumLight::~BSShadowFrustumLight()
{
    shadowmapDescriptors[0].camera = nullptr;
}
