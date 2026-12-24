// Source exposure: mixed (the pinned image listing and its run-time type information; community headers).
// Code origin: adapted from the matched twin 0x11ccfa0 (reconstruction/skyrim/ai/movement/MovementAgentPathFollowerStandard_11ccfa0.cpp); checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x1229e20 MovementAgentPathFollowerVirtual::RegisterInterfaces
// CI hash: 0x1229e20 ?RegisterInterfaces@MovementAgentPathFollowerVirtual@@QEAAXPEAVIMovementControllerRegisterInterface@@@Z
// Adapted bodies: RegisterInterfaces, from its twin 0x11ccfa0 (reconstruction/skyrim/ai/movement/MovementAgentPathFollowerStandard_11ccfa0.cpp).
#include "MovementAgentPathFollowerVirtual_1229e20.h"

// Remembers the controller and registers this agent's path following interfaces with it.
void MovementAgentPathFollowerVirtual::RegisterInterfaces(IMovementControllerRegisterInterface* a_controller)
{
    registerInterface = a_controller;
    a_controller->RegisterInterface(queryPathFollowingName, static_cast<IMovementQueryPathFollowing*>(this));
    registerInterface->RegisterInterface(setPathFollowingName, static_cast<IMovementSetPathFollowing*>(this));
}
