// Source exposure: mixed (community declarations; CrashLogger PDB names; the image's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CombatTargetSelector: EXE_RTTI
// CombatTargetSelector::SaveGame: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); slot 3 of CombatObject
// CombatTargetSelector::unk10, CombatTargetSelector::target, CombatTargetSelector::unk1C, CombatTargetSelector::unk20: GUESS(low); the load at 0x861e80 fills the handle from an actor
#pragma once

#include <cstddef>
#include <cstdint>

#include "CombatAreaReference_80ef80.h"
#include "skyrim_shared/saveload/HandleManager18ff80_442be0.h"

class CombatTargetSelector : public CombatObject
{
public:
    void SaveGame(BGSSaveGameBuffer* a_buffer) override;  // compared: 0x861db0

    void*         unk10;   // 10
    ActorHandle   target;  // 18
    std::uint32_t unk1C;   // 1C
    std::uint32_t unk20;   // 20
};
static_assert(offsetof(CombatTargetSelector, target) == 0x18, "CombatTargetSelector::target offset");
static_assert(sizeof(CombatTargetSelector) == 0x28, "CombatTargetSelector size");
