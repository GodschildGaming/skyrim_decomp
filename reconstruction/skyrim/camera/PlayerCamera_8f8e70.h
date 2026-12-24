// Source exposure: mixed (the pinned image listing; declarations of merged units; community headers).
// Code origin: adapted from the matched 0x13e3870 (bscore/Unlock13e3870): the guarded call; the class, the callee and the types are read from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: the compared body, from its twin 0x13e3870 (bscore/Unlock13e3870.cpp)
// PlayerCamera_8f8e70, PlayerCamera_8f8e70::Function8f8e70, Function8f5410, a_state: GUESS(low); PlayerCamera_8f8e70 is a view of PlayerCamera, whose included declaration lacks this member function
// PlayerCamera, FirstPersonState, CameraStates, cameraStates: from skyrim/camera/PlayerCamera_8f8c70.h, labelled there
#pragma once

#include "PlayerCamera_8f8c70.h"

// Clears the camera object pointer of the state and the member after it.
void Function8f5410(FirstPersonState* a_state);  // callee at 0x8f5410, declared only

class PlayerCamera_8f8e70 : public PlayerCamera
{
public:
    void Function8f8e70();  // compared: 0x8f8e70
};
