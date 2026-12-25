// Source exposure: mixed (the image's run-time type information; the pinned image listing).
// Code origin: adapted from the merged twin skyrim/ai/combat/CombatTargetLocation_85d260.cpp and checked against the pinned image listing; names as labelled in the included header
// SPDX-License-Identifier: CC0-1.0
// 0x858a40 CombatTargetLocation::~CombatTargetLocation
// CI hash: 0x858a40 ??1CombatTargetLocation@@UEAA@XZ
// Adapted bodies: the compared body, from its twin 0x85d260 (reconstruction/skyrim/ai/combat/CombatTargetLocation_85d260.cpp)
#include "CombatTargetLocation_858a40.h"

// Takes the location out of the registry of the combat world before the base part is destroyed.
CombatTargetLocation::~CombatTargetLocation()
{
    g_combatWorld3254a78->locationRegistry->Forget(this);
}
