// Source exposure: mixed (community declarations; CrashLogger PDB names; the image's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CombatAimController: EXE_RTTI
// CombatAimController::magicCaster, CombatAimController::position, CombatAimController::unk24, CombatAimController::combatController, CombatAimController::target, CombatAimController::priority1, CombatAimController::priority2, CombatAimController::flags, CombatAimController::timer: CRASHLOGGER_PDB(59818@2026.10.24); the layout follows reconstruction/generated/crashlogger_pdb/types/CombatAimController.h
// CombatAimController::SaveGame: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); slot 3 of CombatObject
// MagicCaster, CombatController: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); only named
#pragma once

#include <cstddef>
#include <cstdint>

#include "CombatAreaReference_80ef80.h"
#include "skyrim_shared/saveload/HandleManager18ff80_442be0.h"

class CombatController;
class MagicCaster;

class CombatAimController : public CombatObject
{
public:
    void SaveGame(BGSSaveGameBuffer* a_buffer) override;  // compared: 0x80a970

    MagicCaster*      magicCaster;       // 10
    NiPoint3          position;          // 18
    std::uint32_t     unk24;             // 24
    CombatController* combatController;  // 28
    ActorHandle       target;            // 30
    std::int32_t      priority1;         // 34
    std::int32_t      priority2;         // 38
    std::uint32_t     flags;             // 3C
    AITimer           timer;             // 40
};
static_assert(offsetof(CombatAimController, target) == 0x30, "CombatAimController::target offset");
static_assert(sizeof(CombatAimController) == 0x48, "CombatAimController size");
