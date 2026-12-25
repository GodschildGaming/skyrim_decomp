// Source exposure: mixed (community declarations and CrashLogger PDB names through the included merged header; the image's run-time type information; the pinned image listing).
// Code origin: written from the pinned image listing; the body is the one the merged header CombatAreaReference_80ef80.h has inline.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CombatAreaRadius: EXE_RTTI
// CombatAreaRadius_80eb80::SaveGame, CombatAreaRadius_80eb80::location, CombatAreaRadius_80eb80::radius: GUESS(low); as in CombatAreaReference_80ef80.h
// CombatAreaRadius_80eb80: GUESS(low)
#pragma once

#include <cstddef>

#include "CombatAreaReference_80ef80.h"

// The CombatAreaRadius of the included header has this override inline; here it is a function of its own.
class CombatAreaRadius_80eb80 : public CombatArea
{
public:
    void SaveGame(BGSSaveGameBuffer* a_buffer) override;  // compared: 0x80eb80

    AreaLocation location;  // 30
    float        radius;    // 48
};
static_assert(offsetof(CombatAreaRadius_80eb80, radius) == 0x48, "radius offset");
