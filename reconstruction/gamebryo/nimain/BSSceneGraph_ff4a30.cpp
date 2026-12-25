// Source exposure: mixed (community declarations; CrashLogger PDB names; image RTTI; the pinned image listing; through the included headers, sibling source).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xff4a30 BSSceneGraph::~BSSceneGraph
// CI hash: 0xff4a30 ??1BSSceneGraph@@UEAA@XZ
// Adapted bodies: none
#include "BSSceneGraph_ff4a30.h"

// Releases the camera and deletes the owned object; the camera member and the base class follow.
BSSceneGraph::~BSSceneGraph()
{
    camera = nullptr;
    delete unk130;
}
