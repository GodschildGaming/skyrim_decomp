// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations; CrashLogger PDB names; Fallout 4 symbol names).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: adapted from the merged twin 0x28f900 (skyrim_shared/world/BGSEncounterZone_28f900); fields, callees and constants from this function's own listing.
// 0x3b4cf0 TESFaction_3b4cf0::SetMinorCrime
// CI hash: 0x3b4cf0 ?SetMinorCrime@TESFaction_3b4cf0@@QEAAXH@Z
// Adapted bodies: the compared body, from its twin 0x28f900 (skyrim_shared/world/BGSEncounterZone_28f900)
#include "TESFaction_3b4cf0.h"

// Stores the faction's minor crime value and reports the change of its crime counts.
void TESFaction_3b4cf0::SetMinorCrime(std::int32_t a_value)
{
    iMinorCrime = a_value;
    VFunc0A(kFactionCrimeCounts);
}
