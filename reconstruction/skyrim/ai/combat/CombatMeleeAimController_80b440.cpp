// Source exposure: mixed (the image's run-time type information; CrashLogger PDB names; the pinned image listing).
// Code origin: adapted from the merged twin unmapped/support/CombatTrackTargetAimController_80ae40.cpp and checked against the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x80b440 CombatMeleeAimController::Clone
// CI hash: 0x80b440 ?Clone@CombatMeleeAimController@@QEAAPEAV1@XZ
// Adapted bodies: the compared body, from its twin 0x80ae40 (reconstruction/unmapped/support/CombatTrackTargetAimController_80ae40.cpp)
#include "CombatMeleeAimController_80b440.h"

// Copies the controller and registers the copy with its owner when it has one.
CombatMeleeAimController* CombatMeleeAimController::Clone()
{
    CombatMeleeAimController* const clone = new CombatMeleeAimController(*this);
    if (clone->owner28 != nullptr) {
        clone->owner28->RegisterController(clone);
    }
    return clone;
}
