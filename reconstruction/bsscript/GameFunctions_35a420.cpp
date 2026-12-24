// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x35a420 GameFunctions::UnlockWord
// Adapted bodies: none
#include "GameFunctions_35a420.h"

// Reads a word of power and, when one was given, unlocks it for the player and prints its name in console mode.
// Returns true when a word was given, false when parsing fails or no word was given.
bool GameFunctions::UnlockWord(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                               TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double&,
                               std::uint32_t& a_opcodeOffsetPtr)
{
    TESWordOfPower* word = nullptr;
    bool result = false;
    if (Script::ParseParameters(a_paramInfo, a_scriptData, a_opcodeOffsetPtr, a_thisObj, a_containingObj, a_scriptObj,
                                a_locals, &word) && word) {
        g_player3230778->UnlockWord(word);
        result = true;
        if (Script_tls_0x600) {
            ConsoleLog* const log = g_31dfb70;
            log->Function90f1b0(g_format183e408, word->GetFullName());
        }
    }
    return result;
}
