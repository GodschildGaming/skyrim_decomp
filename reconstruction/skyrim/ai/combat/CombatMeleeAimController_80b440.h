// Source exposure: mixed (the image's run-time type information; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// CombatMeleeAimController: EXE_RTTI
// CombatMeleeAimController::Clone, CombatMeleeAimController::unk50, CombatMeleeAimController::unk54, a_other: GUESS(low); slot 9 of the vftable, as CombatTrackTargetAimController::Clone is for the base
// CombatMeleeAimController: STANDIN GUESS(low); partial view, only what this function reads
#pragma once

#include <cstddef>
#include <cstdint>

#include "unmapped/support/CombatTrackTargetAimController_80ae40.h"

class CombatMeleeAimController : public CombatTrackTargetAimController
{
public:
    CombatMeleeAimController(const CombatMeleeAimController& a_other) :
        CombatTrackTargetAimController(a_other),
        unk50(a_other.unk50)
    {
    }

    CombatMeleeAimController* Clone();  // compared: 0x80b440

    std::uint32_t unk50;  // 50
    std::uint32_t unk54;  // 54
};
static_assert(offsetof(CombatMeleeAimController, unk50) == 0x50, "CombatMeleeAimController::unk50 offset");
static_assert(sizeof(CombatMeleeAimController) == 0x58, "CombatMeleeAimController size");
