// Source exposure: mixed (the pinned image listing; CrashLogger PDB names and layouts; community declarations).
// Code origin: adapted from the unit of its twin 0x1df590 (skyrim_shared/forms/TESBoundObject); types, offsets and constants from this function's own listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x1db430 Function1db430
// CI hash: 0x1db430 ?Function1db430@@YAPEAUBGSPerkRankArray@@PEAUTESForm@@@Z
// Adapted bodies: the compared body, from its twin 0x1df590 (skyrim_shared/forms/TESBoundObject)
#include "FreeFunction_1db430.h"

// Returns the perk rank component of an NPC, or null for any other form.
BGSPerkRankArray* Function1db430(TESForm* a_form)
{
    if (a_form && a_form->formType == kFormTypeNPC) {
        return &reinterpret_cast<TESNPC*>(a_form)->_base._base_BGSPerkRankArray;
    }
    return nullptr;
}
