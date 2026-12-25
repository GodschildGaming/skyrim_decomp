// Source exposure: mixed (community declarations; CrashLogger PDB names; the image's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CombatPath: EXE_RTTI
// CombatPath::actorHandle, CombatPath::state, CombatPath::lastState, CombatPath::speed, CombatPath::pathRetryTimer, CombatPath::timer, CombatPath::speedController: CRASHLOGGER_PDB(59818@2026.10.24); the layout follows reconstruction/generated/crashlogger_pdb/types/CombatPath.h
// CombatPath::SaveGame: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); slot 3 of CombatObject
// SaveObject854fa0, a_object: GUESS(low); the name the merged unit CombatBehaviorSearchInvestigateDoor_8c8990.h gives the callee
#pragma once

#include <cstddef>
#include <cstdint>

#include "CombatAreaReference_80ef80.h"
#include "skyrim_shared/saveload/HandleManager18ff80_442be0.h"

// guess: writes a combat object, or that there is none
void SaveObject854fa0(BGSSaveGameBuffer* a_buffer, CombatObject* a_object);  // compared callee: 0x854fa0

class CombatPath : public CombatObject
{
public:
    void SaveGame(BGSSaveGameBuffer* a_buffer) override;  // compared: 0x8d9cf0

    ActorHandle   actorHandle;      // 10
    std::int32_t  state;            // 14
    std::int32_t  lastState;        // 18
    std::uint32_t speed;            // 1C
    AITimer       pathRetryTimer;   // 20
    AITimer       timer;            // 28
    CombatObject* speedController;  // 30
};
static_assert(offsetof(CombatPath, speedController) == 0x30, "CombatPath::speedController offset");
static_assert(sizeof(CombatPath) == 0x38, "CombatPath size");
