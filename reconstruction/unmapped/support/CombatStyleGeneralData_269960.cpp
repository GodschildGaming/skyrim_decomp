// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x269960 CombatStyleGeneralData::CombatStyleGeneralData
// CI hash: 0x269960 ??0CombatStyleGeneralData@@QEAA@XZ
// Adapted bodies: none.
#include "CombatStyleGeneralData_269960.h"

// Gives every multiplier its default: one half for attack and defence, a fifth for avoiding threats and 1 for the rest.
CombatStyleGeneralData::CombatStyleGeneralData() :
    offensiveMult(0.5f),
    defensiveMult(0.5f),
    groupOffensiveMult(1.0f),
    meleeScoreMult(1.0f),
    magicScoreMult(1.0f),
    rangedScoreMult(1.0f),
    shoutScoreMult(1.0f),
    unarmedScoreMult(1.0f),
    staffScoreMult(1.0f),
    avoidThreatChance(0.2f)
{
}
