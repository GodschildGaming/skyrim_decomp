// Source exposure: mixed (community declarations; the image's run-time type information; sibling game-code names and body through the included headers; the pinned image listing).
// Code origin: written from the pinned image listing; the shape follows ShadowSceneNode::QueueLightRemoveUnscoped in the merged bsshader/ShadowSceneNode_R5Queue.cpp; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x6f3970 AIProcess::Function6f3970
// CI hash: 0x6f3970 ?Function6f3970@AIProcess@@QEAAXAEBUActorHandle@@@Z
// Adapted bodies: AIProcess::Function6f3970, after ShadowSceneNode::QueueLightRemoveUnscoped in the merged bsshader/ShadowSceneNode_R5Queue.cpp
#include "AIProcess_6f3970.h"

// Appends an actor handle to the high process data's list of actors last spoken to, while holding the lock behind the
// list. Does nothing without high process data.
void AIProcess::Function6f3970(const ActorHandle& a_handle)
{
    if (high) {
        BSAutoLock guard(&high->lastSpokenToLock);
        high->lastSpokenToArray.Add<const ActorHandle&>(a_handle);
    }
}
