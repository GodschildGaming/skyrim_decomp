// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x7ce3c0 CameraShakeHandler::Handle
// Adapted bodies: none
#include "CameraShakeHandler_7ce3c0.h"

// Shakes the camera from the actor's position when the event text holds a strength above zero. Always
// reports the event handled.
bool CameraShakeHandler::Handle(Actor& a_handler, const BSFixedString& a_parameter)
{
    if (a_parameter.HasValue()) {
        const float strength = static_cast<float>(atof(a_parameter.value));
        if (strength > 0.0f) {
            ShakeCamera(strength, a_handler.data.location, 0.0f);
        }
    }
    return true;
}
