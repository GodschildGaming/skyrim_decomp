// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community headers).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140f50000_2_f4.cpp:631
// 0x7b91d0 DialoguePackage::Update
// CI hash: 0x7b91d0 ?Update@DialoguePackage@@QEAA_NXZ
// Adapted bodies: the function and its scene comparison follow the cited ones of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
#include "DialoguePackage_7b91d0.h"

namespace
{
// Says whether the two actors are not in the same scene.
inline bool ScenesDiffer(const ActorPointer7b91d0& a_actor, const ActorPointer7b91d0& a_target)
{
    BGSScene* targetScene = a_target->GetCurrentScene();
    return a_actor->GetCurrentScene() != targetScene;
}
}

// The dialogue ends when a partner is gone or not ready, or when both are in a scene.
// Once the timer is below zero it also ends when the first actor has no scene or the scenes differ.
bool DialoguePackage::Update()
{
    bool               done = false;
    ActorPointer7b91d0 actor(hActor);
    ActorPointer7b91d0 target(hTargetActor);
    if (!actor || !target || !actor->IsDialogueReady() || !target->IsDialogueReady())
    {
        done = true;
    }
    else if (fEventWaitTimer < 0.0f && (!actor->GetCurrentScene() || ScenesDiffer(actor, target)))
    {
        done = true;
    }
    else if (actor->GetCurrentScene() && target->GetCurrentScene())
    {
        done = true;
    }
    else
    {
        fEventWaitTimer -= g_secondsSinceLastFrame3275608;
    }
    return done;
}
