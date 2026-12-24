// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling source f3_decomp, cited for a resemblance only; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x7dd840 PlayerCharacter::Function7dd840
// Adapted bodies: none
#include "PlayerCharacter_7dd840.h"

// Sets the player position (presumably what the callee does) from a copy of the given point. Unless the character
// controller exists with its no-simulation flag set, asks the foot IK interface for a flag (a guess at its meaning)
// and, when it comes back set, keeps the current height instead of the given one.
void PlayerCharacter::Function7dd840(const NiPoint3& a_newPosition)
{
    // Copied coordinate by coordinate; the image copies the point that way.
    NiPoint3 position;
    position = a_newPosition;
    bhkCharacterController* const controller = Function675310();
    const bool noSim = controller ? ((controller->flags >> kNoSimBit) & 1) != 0 : false;
    if (!noSim) {
        bool keepHeight = false;
        g_footIkSingleton->Function54abe0(this, &keepHeight);
        if (keepHeight) {
            position.z = data.location.z;
        }
    }
    SetPositionBase(position);
}
