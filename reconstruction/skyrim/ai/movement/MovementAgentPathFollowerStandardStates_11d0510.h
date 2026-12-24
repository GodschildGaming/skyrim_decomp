// Source exposure: mixed (the pinned image listing; through the included header, image RTTI and Fallout 4 PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// MovementAgentPathFollowerStandardStates, MovementAgentPathFollowerStandardStates::Enter11d0510, MovementAgentPathFollowerStandardStates::Enter11d05f0, MovementAgentPathFollowerStandardStates::Enter11d0610: GUESS(low) STANDIN
#pragma once

#include "MovementAgentPathFollowerStandard_11d0530.h"

// The merged MovementAgentPathFollowerStandard lacks these three functions. The class is a guess from the two members
// they write and from their place among its other state functions.
class MovementAgentPathFollowerStandardStates : public MovementAgentPathFollowerStandard
{
public:
    void Enter11d0510();  // compared: 0x11d0510
    void Enter11d05f0();  // compared: 0x11d05f0
    void Enter11d0610();  // compared: 0x11d0610
};
