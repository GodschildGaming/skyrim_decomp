// Source exposure: mixed (the pinned image listing; through the included header, image RTTI and Fallout 4 PDB names).
// Code origin: stamped as a twin of 0x11d0510 (skyrim/ai/movement/MovementAgentPathFollowerStandardStates_11d0510, same change); only the stored state number differs.
// SPDX-License-Identifier: CC0-1.0
// 0x11d05f0 MovementAgentPathFollowerStandardStates::Enter11d05f0
// CI hash: 0x11d05f0 ?Enter11d05f0@MovementAgentPathFollowerStandardStates@@QEAAXXZ
// Adapted bodies: the compared body, from its twin 0x11d0510 (skyrim/ai/movement/MovementAgentPathFollowerStandardStates_11d0510.cpp)
#include "MovementAgentPathFollowerStandardStates_11d05f0.h"

// Switches to state 14, which has no state object.
void MovementAgentPathFollowerStandardStates::Enter11d05f0()
{
    eState = 14;
    pCurrentState = nullptr;
}
