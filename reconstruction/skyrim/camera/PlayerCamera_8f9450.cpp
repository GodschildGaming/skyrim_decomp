// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: written from the pinned image listing; the shape follows the merged unit skyrim/camera/TESCamera_8f9e40.h, which does the same with three states
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x8f9450 PlayerCamera::Function8f9450
// Adapted bodies: PlayerCamera::Function8f9450, after TESCamera::Function8f9e40 in skyrim/camera/TESCamera_8f9e40.cpp
#include "PlayerCamera_8f9450.h"

// Brings up the iron-sights state while the camera follows the tracked target. During the tween state it only replaces
// the state to return to; otherwise it remembers the current state and switches at once.
void PlayerCamera::Function8f9450()
{
    if (cameraTarget != gTargetHandle3230774) {
        return;
    }
    TESCameraState* ironSights = cameraStates[CameraStates::kIronSights];
    if (currentState == ironSights) {
        return;
    }
    if (currentState == cameraStates[CameraStates::kTween]) {
        tempReturnStates.Replace8fc200(ironSights);
        return;
    }
    tempReturnStates.Push8fc730(&currentState);
    SetState(ironSights);
}
