// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x368000 GameFunctions::PayCrimeGold
// Adapted bodies: none
#include "GameFunctions_368000.h"

// When the calling reference is an actor, reads whether to remove stolen items, whether to go to jail and a faction,
// without checking the parse result. Without a faction the actor's crime faction is used; when there is one, the
// player pays the fine to it. Always returns true.
bool GameFunctions::PayCrimeGold(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                                 TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double&,
                                 std::uint32_t& a_opcodeOffsetPtr)
{
    if (a_thisObj) {
        Character* const actor = a_thisObj->AsCharacter();
        if (actor) {
            TESFaction*   faction = nullptr;
            std::uint32_t removeStolenItems = 0;
            std::uint32_t goToJail = 1;
            Script::ParseParameters(a_paramInfo, a_scriptData, a_opcodeOffsetPtr, a_thisObj, a_containingObj, a_scriptObj,
                                    a_locals, &removeStolenItems, &goToJail, &faction);
            if (!faction) {
                faction = actor->GetCrimeFaction_1405DA660();
            }
            if (faction) {
                g_player3230778->PayFine(faction, goToJail > 0, removeStolenItems > 0);
            }
        }
    }
    return true;
}
