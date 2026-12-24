// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names through BSNiNode_1005040.h; community headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0xff2c90 BSMultiBoundNode::BSMultiBoundNode
// CI hash: 0xff2c90 ??0BSMultiBoundNode@@QEAA@XZ
// Adapted bodies: none.
#include "BSMultiBoundNode_ff2c90.h"

// Starts without a bound, in the first culling mode.
BSMultiBoundNode::BSMultiBoundNode() :
    multiBound(nullptr),
    cullingMode(0),
    lastAccumTime(0.0f)
{
}
