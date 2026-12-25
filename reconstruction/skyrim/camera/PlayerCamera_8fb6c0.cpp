// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x8fb6c0 PlayerCamera::SetZeroPitchMode
// Adapted bodies: none
#include "PlayerCamera_8fb6c0.h"

// Stores the mode flag. When the mode is switched on and the camera target still exists, also stores
// the target's rotation about the x axis and clears the word before it.
void PlayerCamera::SetZeroPitchMode(bool a_enabled)
{
    unk164 = a_enabled;
    NiPointer<Actor> targetActor;
    if (a_enabled && HandleManager18ff80<Actor>::GetSmartPointer(cameraTarget, targetActor)) {
        unk15C = static_cast<const Character*>(targetActor.get())->GetRotationX();
        unk158 = 0;
    }
}
