// Source exposure: mixed (the pinned image listing; community declarations).
// Code origin: adapted from the merged twin skyrim_shared/forms/TESFaction_3b4f50.cpp (0x3b4f50); offsets, callees and constants are from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x3b4fc0 TESFaction_3b4fc0::GetFactionFightReaction
// CI hash: 0x3b4fc0 ?GetFactionFightReaction@TESFaction_3b4fc0@@QEAAHPEAVTESForm@@@Z
// Adapted bodies: the compared body, from its twin 0x3b4f50 (reconstruction/skyrim_shared/forms/TESFaction_3b4f50.cpp).
#include "TESFaction_3b4fc0.h"

// Returns the fight reaction of this faction towards a_form, from the reaction list of its TESReactionForm base.
std::int32_t TESFaction_3b4fc0::GetFactionFightReaction(TESForm* a_form)
{
    return GetFactionCombatRelation(a_form);
}
