// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x355900 GameFunctions::GetFactionReaction
// Adapted bodies: none
#include "GameFunctions_355900.h"

// Clears the result, then reads two factions. When both are given, sets the result to the reaction of the first one to
// the second. In console mode a message prints both faction names and the result. Returns false when parsing fails,
// otherwise true.
bool GameFunctions::GetFactionReaction(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                                       TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals,
                                       double& a_result, std::uint32_t& a_opcodeOffsetPtr)
{
    a_result = 0.0;
    TESFaction* faction = nullptr;
    TESFaction* otherFaction = nullptr;
    if (!Script::ParseParameters(a_paramInfo, a_scriptData, a_opcodeOffsetPtr, a_thisObj, a_containingObj, a_scriptObj,
                                 a_locals, &faction, &otherFaction)) {
        return false;
    }
    if (faction && otherFaction) {
        // Converted to float before it is stored into the double result, as the bytes need.
        a_result = static_cast<float>(faction->Function3b4f50(otherFaction));
    }
    if (Script_tls_0x600) {
        // NOTE: original prints the faction names without checking the factions for null.
        ConsoleLog* const log = g_31dfb70;
        log->Function90f1b0(g_format183e2f8, faction->GetFullName(), otherFaction->GetFullName(), a_result);
    }
    return true;
}
