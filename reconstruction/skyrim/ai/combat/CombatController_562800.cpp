// Source exposure: mixed (community declarations; the image's run-time type information; sibling game-code names and body through the included headers; the pinned image listing).
// Code origin: written from the pinned image listing; the shape follows ShadowSceneNode::QueueLightRemoveUnscoped in the merged bsshader/ShadowSceneNode_R5Queue.cpp; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x562800 CombatController::RegisterController
// CI hash: 0x562800 ?RegisterController@CombatController@@QEAAXPEAVCombatAimController@@@Z
// Adapted bodies: CombatController::RegisterController, after ShadowSceneNode::QueueLightRemoveUnscoped in the merged bsshader/ShadowSceneNode_R5Queue.cpp
#include "CombatController_562800.h"

// Appends an aim controller to the controller's list while holding the list's lock.
void CombatController::RegisterController(CombatAimController* a_controller)
{
    BSAutoLock guard(&aimControllerLock);
    aimControllers.Add(a_controller);
}
