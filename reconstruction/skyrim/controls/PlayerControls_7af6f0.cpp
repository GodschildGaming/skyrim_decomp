// Source exposure: mixed (community declarations; the image's run-time type information; sibling game-code names and body through the included headers; the pinned image listing).
// Code origin: written from the pinned image listing; the shape follows ShadowSceneNode::QueueLightRemoveUnscoped in the merged bsshader/ShadowSceneNode_R5Queue.cpp; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x7af6f0 PlayerControls::RegisterActor
// CI hash: 0x7af6f0 ?RegisterActor@PlayerControls@@QEAAXAEAUActorHandle7a57b0@@@Z
// Adapted bodies: PlayerControls::RegisterActor, after ShadowSceneNode::QueueLightRemoveUnscoped in the merged bsshader/ShadowSceneNode_R5Queue.cpp
#include "PlayerControls_7af6f0.h"

// Appends an actor handle to the list of actors interested in the player's actions, while holding the list's lock.
void PlayerControls::RegisterActor(ActorHandle7a57b0& a_handle)
{
    BSAutoLock guard(&actorArrayLock);
    actionInterestedActor.Add<const ActorHandle7a57b0&>(a_handle);
}
