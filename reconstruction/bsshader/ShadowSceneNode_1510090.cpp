// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1510090 ShadowSceneNode_1510090::ClearPortalGraph
// CI hash: 0x1510090 ?ClearPortalGraph@ShadowSceneNode_1510090@@QEAAXXZ
// Adapted bodies: none
#include "ShadowSceneNode_1510090.h"

// Forgets the portal graph.
void ShadowSceneNode_1510090::ClearPortalGraph()
{
    portalGraph = nullptr;
}
