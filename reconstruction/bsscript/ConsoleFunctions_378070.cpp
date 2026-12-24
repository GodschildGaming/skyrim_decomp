// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x378070 ConsoleFunctions::SetRace
// Adapted bodies: none
#include "ConsoleFunctions_378070.h"

// Reads a race editor ID and switches the calling actor, or the player when there is no calling reference, to that
// race and resets its 3D, unless it already has that race. When the name finds no race, the suffix is appended and
// the name looked up again. Prints a message when there is no actor, no form or a form that is not a race. Returns
// false when the name cannot be read, else true.
bool ConsoleFunctions::SetRace(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                               TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double&,
                               std::uint32_t& a_opcodeOffsetPtr)
{
    char raceName[0x200];
    if (!Script::ParseParameters(a_paramInfo, a_scriptData, a_opcodeOffsetPtr, a_thisObj, a_containingObj, a_scriptObj,
                                 a_locals, raceName)) {
        return false;
    }
    TESObjectREFR* target = a_thisObj;
    if (!target) {
        target = g_player3230778;
    }
    Actor* const actor = target ? target->AsActor() : nullptr;
    if (actor) {
        TESRace* oldRace = nullptr;
        TESNPC* const base = static_cast<TESNPC*>(actor->data.objectReference);
        if (base) {
            oldRace = base->race;
        }
        TESForm* form = LookupByEditorID(raceName);
        if (!form || form->formType != kFormTypeRace) {
            strcat_s(raceName, g_string184258c);
            form = LookupByEditorID(raceName);
        }
        if (form) {
            if (form->formType == kFormTypeRace) {
                TESRace* const newRace = static_cast<TESRace*>(form);
                if (oldRace != newRace) {
                    actor->Function6ad970(newRace, actor == g_actor31df300);
                    actor->DoReset3D(false);
                }
            } else {
                g_31dfb70->Function90f1b0(g_format1842598);
            }
        } else {
            g_31dfb70->Function90f1b0(g_format18425c8);
        }
    } else {
        g_31dfb70->Function90f1b0(g_format18425f0);
    }
    return true;
}
