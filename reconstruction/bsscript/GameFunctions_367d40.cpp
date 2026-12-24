// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x367d40 GameFunctions::SetCrimeGold
// Adapted bodies: none
#include "GameFunctions_367d40.h"

// When the calling reference is a character, reads an amount and an optional faction, which defaults to the
// character's crime faction, and sets the player's non-violent crime gold for that faction to the amount; in console
// mode a message names the faction and the player's crime gold for it. Nothing happens without a faction. Always
// returns true, even when parsing fails.
bool GameFunctions::SetCrimeGold(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                                 TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double&,
                                 std::uint32_t& a_opcodeOffsetPtr)
{
    if (a_thisObj) {
        if (Character* const actor = a_thisObj->AsCharacter()) {
            TESFaction*  faction = nullptr;
            std::int32_t amount = 0;
            if (Script::ParseParameters(a_paramInfo, a_scriptData, a_opcodeOffsetPtr, a_thisObj, a_containingObj,
                                        a_scriptObj, a_locals, &amount, &faction)) {
                if (!faction) {
                    faction = actor->GetCrimeFaction_1405DA660();
                    if (!faction) {
                        return true;
                    }
                }
                g_player3230778->SetCrimeGoldValue(faction, false, amount);
                if (Script_tls_0x600) {
                    ConsoleLog* const log = g_31dfb70;
                    log->Function90f1b0(g_format183ee10, faction->GetFullName(),
                                        g_player3230778->GetCrimeGoldValue(faction));
                }
            }
        }
    }
    return true;
}
