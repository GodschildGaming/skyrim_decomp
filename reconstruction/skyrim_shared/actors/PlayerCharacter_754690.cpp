// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; community declarations through the included header).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x754690 PlayerCharacter_754690::Function754690
// CI hash: 0x754690 ?Function754690@PlayerCharacter_754690@@QEAAXI@Z
// Adapted bodies: none
#include "PlayerCharacter_754690.h"

// Stops the sound that plays; the same sound is played again from its handle, another one gets a new handle.
void PlayerCharacter_754690::Function754690(std::uint32_t a_formID)
{
    if (loopSound.IsValid() && loopSound.IsPlaying()) {
        loopSound.Stop();
    }
    if (loopSound.IsValid() && a_formID == loopSoundCounter) {
        loopSound.SetObjectToFollow(Get3D2());
        loopSound.Play();
    } else {
        if (loopSound.IsValid()) {
            loopSound.Clear();
        }
        loopSoundCounter = a_formID;
        BSSoundHandle played;
        loopSound = *PlayASound(&played, a_formID, false, 1, true);
    }
}
