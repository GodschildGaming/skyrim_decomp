// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; Fallout 4 symbol names; community headers).
// Code origin: adapted from its matched twin 0x8b4c00 (reconstruction/skyrim/ai/combat/CombatBehaviorContextMagic_8b4c00.cpp); offsets and values from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CombatBehaviorContextMagic_8b4cc0: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); a partial view
// CombatMagicCaster_8b49a0: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared in the included header
// CombatBehaviorContextMagic_8b4cc0::CalcMagicHoldTime: GUESS(low); named after the caster function it calls
#pragma once

#include "CombatBehaviorContextMagic_8b49a0.h"

// The partial view of CombatBehaviorContextMagic with one more query.
class CombatBehaviorContextMagic_8b4cc0 : public CombatBehaviorContextMagic_8b49a0
{
public:
    float CalcMagicHoldTime();  // compared: 0x8b4cc0
};
