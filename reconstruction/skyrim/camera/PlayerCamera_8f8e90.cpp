// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: a null-checked float getter, stamped as a twin of matched 0x7ae130; the camera class is the merged one.
// Adapted bodies: the compared body, from its twin 0x7ae130 (skyrim/controls/PlayerControls_7ae130).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x8f8e90 PlayerCamera_8f8e90::GetSittingRotation
// CI hash: 0x8f8e90 ?GetSittingRotation@PlayerCamera_8f8e90@@QEBAMXZ
#include "PlayerCamera_8f8e90.h"

// Returns the sitting rotation of the first-person state, or 0 when the camera has no such state.
float PlayerCamera_8f8e90::GetSittingRotation() const
{
    const FirstPersonState_8f8e90* state = static_cast<const FirstPersonState_8f8e90*>(cameraStates[CameraStates::kFirstPerson]);
    if (state) {
        return state->sittingRotation;
    }
    return 0.0f;
}
