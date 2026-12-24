// Source exposure: mixed (the pinned image listing; community declarations).
// Code origin: adapted from the merged twin skyrim_shared/forms/TESFaction_3b4f50.cpp (0x3b4f50); offsets, callees and constants are from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESFaction: GUESS(low); declared in TESFaction_3b4f50.h
// TESReactionForm, GetFactionCombatRelation, TESForm: declared in TESReactionForm_1f00f0.h, labelled there
// TESFaction_3b4fc0, GetFactionFightReaction, a_form: GUESS(low)
// Adapted bodies: the compared body, from its twin 0x3b4f50 (reconstruction/skyrim_shared/forms/TESFaction_3b4f50.cpp).
#pragma once

#include "TESFaction_3b4f50.h"

// The merged TESFaction lacks this member.
class TESFaction_3b4fc0 : public TESFaction
{
public:
    std::int32_t GetFactionFightReaction(TESForm* a_form);  // compared: 0x3b4fc0
};
