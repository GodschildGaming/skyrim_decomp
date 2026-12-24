// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations; CrashLogger PDB names; Fallout 4 symbol names).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: adapted from the merged twin 0x28f900 (skyrim_shared/world/BGSEncounterZone_28f900); fields, callees and constants from this function's own listing.
// TESFaction_3b4cf0: GUESS(low); a view of TESFaction, whose merged declarations lack this function. guess: the owner, from the field used and the class of the functions on both sides
// SetMinorCrime, a_value, VFunc0A: GUESS(low)
// TESFaction: CRASHLOGGER_PDB(59818@2026.10.24)
// iMinorCrime: SYMBOLS(fo4-pdb)
// kFactionCrimeCounts: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstdint>

#include "TESFaction_3b4cd0.h"

class TESFaction_3b4cf0 : public TESFaction
{
public:
    enum ChangeFlag : std::uint32_t
    {
        kFactionCrimeCounts = 1u << 31
    };

    void SetMinorCrime(std::int32_t a_value);
};
