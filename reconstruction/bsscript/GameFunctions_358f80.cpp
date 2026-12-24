// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x358f80 GameFunctions::GetCrimeKnown
// Adapted bodies: none
#include "GameFunctions_358f80.h"

// Clears the result, then reads a crime kind and two references (presumably the criminal and the victim). Sets the
// result to 1 when the process lists query on them and on the calling reference as an actor (or null) returns true;
// presumably the query asks whether that actor knows of such a crime. Returns false when parsing fails, otherwise true.
bool GameFunctions::GetCrimeKnown(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                                  TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals,
                                  double& a_result, std::uint32_t& a_opcodeOffsetPtr)
{
    a_result = 0.0;
    std::int32_t   crimeAction = 0;
    TESObjectREFR* criminalRef = nullptr;
    TESObjectREFR* victimRef = nullptr;
    if (!Script::ParseParameters(a_paramInfo, a_scriptData, a_opcodeOffsetPtr, a_thisObj, a_containingObj, a_scriptObj,
                                 a_locals, &crimeAction, &criminalRef, &victimRef)) {
        return false;
    }
    ProcessLists* const lists = g_processLists219e570;
    if (lists->Function7820d0(victimRef, criminalRef, dynamic_cast<Actor*>(a_thisObj), crimeAction, nullptr, 0)) {
        a_result = 1.0;
    }
    return true;
}
