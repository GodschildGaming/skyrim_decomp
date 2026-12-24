// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations; CrashLogger PDB names; Fallout 4 symbol names).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: adapted from the merged twin 0x28f900 (skyrim_shared/world/BGSEncounterZone_28f900); fields, callees and constants from this function's own listing.
// 0x3b4d30 TESFaction_3b4d30::SetMajorCrime
// CI hash: 0x3b4d30 ?SetMajorCrime@TESFaction_3b4d30@@QEAAXH@Z
// Adapted bodies: the compared body, from its twin 0x28f900 (skyrim_shared/world/BGSEncounterZone_28f900)
#include "TESFaction_3b4d30.h"

// Stores the faction's major crime value and reports the change of its crime counts.
void TESFaction_3b4d30::SetMajorCrime(std::int32_t a_value)
{
    iMajorCrime = a_value;
    VFunc0A(kFactionCrimeCounts);
}
