// Source exposure: binary-analysis (the listing of the pinned image and its run-time type information).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// CombatPathingGoalPolicyStandard: EXE_RTTI
// Init: GUESS(low)
#pragma once

#include "CombatPathingGoalPolicyLocation.h"

// The same as its base, but for what it does when a search begins; it has its base's class type.
class CombatPathingGoalPolicyStandard : public CombatPathingGoalPolicyLocation
{
public:
    void Init(CombatNavmeshSearch* a_search);  // callee at 0x8e3eb0
};
static_assert(sizeof(CombatPathingGoalPolicyStandard) == 0x20, "CombatPathingGoalPolicyStandard size");
