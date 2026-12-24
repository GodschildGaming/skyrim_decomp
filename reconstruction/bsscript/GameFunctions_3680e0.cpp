// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x3680e0 GameFunctions::GoToJail
// Adapted bodies: none
#include "GameFunctions_3680e0.h"

// When the calling reference is an actor, reads an optional faction and two optional flags, falls back to the actor's
// crime faction when no faction was given, and sends the player to prison for that faction, removing the inventory
// unless the first flag is set and going to the real jail unless the second flag is set. Always returns true.
bool GameFunctions::GoToJail(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                             TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double&,
                             std::uint32_t& a_opcodeOffsetPtr)
{
    if (a_thisObj) {
        Actor* const actor = a_thisObj->AsActor();
        if (actor) {
            TESFaction*   faction = nullptr;
            std::uint32_t keepInventory = 0;
            std::uint32_t notRealJail = 0;
            // NOTE: original ignores whether the parameters could be read
            Script::ParseParameters(a_paramInfo, a_scriptData, a_opcodeOffsetPtr, a_thisObj, a_containingObj, a_scriptObj, a_locals,
                                    &faction, &keepInventory, &notRealJail);
            if (!faction) {
                faction = actor->GetCrimeFaction();
            }
            // Each flag is tested as not above zero rather than as equal to zero; only that spelling compiles to the same code.
            g_player3230778->GoToPrison(faction, keepInventory <= 0, notRealJail <= 0);
        }
    }
    return true;
}
