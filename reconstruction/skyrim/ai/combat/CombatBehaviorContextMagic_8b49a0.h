// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; Fallout 4 symbol names; community headers).
// Code origin: adapted from its matched twin 0x8b4c00 (reconstruction/skyrim/ai/combat/CombatBehaviorContextMagic_8b4c00.cpp); offsets and values from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CombatBehaviorContextMagic_8b49a0: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); a partial view
// CombatMagicCaster_8b49a0, CheckStartCast, CheckStopCast, CalcCastMagicChance, CalcMagicHoldTime: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); a partial view of CombatMagicCaster
// caster: SYMBOLS(fo4-pdb)
// CombatBehaviorContextMagic_8b49a0::CheckStopCast, unk00, Slot00, Slot01, Slot02, Slot03, Slot04, Slot05: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "CombatBehaviorContextMagic_8b4c00.h"

// The CombatMagicCaster of the included header has placeholders in slots 00 to 07 and ends at slot 08; this view also names slots 06, 07 and 09.
// Slots 00 to 05 stay placeholders.
class CombatMagicCaster_8b49a0
{
public:
    virtual void Slot00() = 0;                                               // 00
    virtual void Slot01() = 0;                                               // 01
    virtual void Slot02() = 0;                                               // 02
    virtual void Slot03() = 0;                                               // 03
    virtual void Slot04() = 0;                                               // 04
    virtual void Slot05() = 0;                                               // 05
    virtual bool CheckStartCast(CombatController* a_controller) = 0;         // 06
    virtual bool CheckStopCast(CombatController* a_controller) = 0;          // 07
    virtual float CalcCastMagicChance(CombatController* a_controller) = 0;   // 08
    virtual float CalcMagicHoldTime(CombatController* a_controller) = 0;     // 09
};

// The context of the calling thread, defined by the merged unit of 0x8b4c00.
extern __declspec(thread) CombatSceneContext* g_combatSceneContext;

// The merged CombatBehaviorContextMagic with the longer view of its caster.
class CombatBehaviorContextMagic_8b49a0
{
public:
    bool CheckStopCast();  // compared: 0x8b49a0

    std::uint8_t unk00[0x10];          // 00
    CombatMagicCaster_8b49a0* caster;  // 10
};
static_assert(offsetof(CombatBehaviorContextMagic_8b49a0, caster) == 0x10, "caster offset");
