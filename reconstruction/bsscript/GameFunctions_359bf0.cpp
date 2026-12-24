// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x359bf0 GameFunctions::SelectPlayerSpell
// Adapted bodies: none
#include "GameFunctions_359bf0.h"

// Reads a form and a hand number. When the form is set and the hand number is at most 3, and the form is a spell,
// equips that spell on the player in that hand through the equip manager. In console mode it then prints which hand
// (hand 0 is named one way, any other the other way) and the spell name, empty when the form is not a spell. Returns
// false when parsing fails, otherwise true.
bool GameFunctions::SelectPlayerSpell(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                                      TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double&,
                                      std::uint32_t& a_opcodeOffsetPtr)
{
    TESForm*      form = nullptr;
    std::uint32_t hand = 0;
    if (!Script::ParseParameters(a_paramInfo, a_scriptData, a_opcodeOffsetPtr, a_thisObj, a_containingObj, a_scriptObj,
                                 a_locals, &form, &hand)) {
        return false;
    }
    if (form && hand <= 3) {
        SpellItem* const spell = dynamic_cast<SpellItem*>(form);
        if (spell) {
            g_equipMgr31a42f8->Function6dc560(g_player3230778, spell, hand);
        }
        if (Script_tls_0x600) {
            const char* const spellName = !spell ? g_emptyText17f95a0 : spell->GetFullName();
            g_31dfb70->Function90f1b0(g_format183e378, hand == 0 ? g_text1b54478 : g_text1b54480, spellName);
        }
    }
    return true;
}
