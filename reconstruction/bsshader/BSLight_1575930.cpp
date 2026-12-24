// Source exposure: mixed (community declarations; sibling declarations; CrashLogger PDB names; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from pinned-image observations and community headers.
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x1575930 BSLight::BSLight
// CI hash: 0x1575930 ??0BSLight@@QEAA@XZ
// Adapted bodies: none
#include "BSLight_1575930.h"

// Initialize a BSLight instance, its geometry fence list, frustum planes, and portal arrays
BSLight::BSLight()
    : NiRefObject()
    , luminance(0.0f)
    , lodDimmer(0.0f)
    , shapeList()
    , pointLight(false)
    , ambientLight(false)
    , unknown46(false)
    , portalStrict(false)
    , light(nullptr)
    , worldTranslate(g_zeroPoint)
    , frustumCull(0)
    , unknown60(false)
    , affectLand(true)
    , lodFade(true)
    , geomListFence(nullptr)
    , activePlanes(0)
    , rooms()
    , portals()
    , portalSharedNodes()
    , portalGraph(nullptr)
    , cullingProcess(nullptr)
    , objectNode(nullptr)
    , lensFlareData(nullptr)
{
    std::memset(planes, 0, sizeof(planes));
}
