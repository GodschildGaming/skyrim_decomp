// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x3692e0 GameFunctions::IsSmallBump
// CI hash: 0x3692e0 ?IsSmallBump@GameFunctions@@SA_NPEBUSCRIPT_PARAMETER@@PEAVScriptData@@PEAVTESObjectREFR@@2PEAVScript@@PEAVScriptLocals@@AEANAEAI@Z
// 0x369770 GameFunctions::IsRotating
// CI hash: 0x369770 ?IsRotating@GameFunctions@@SA_NPEBUSCRIPT_PARAMETER@@PEAVScriptData@@PEAVTESObjectREFR@@2PEAVScript@@PEAVScriptLocals@@AEANAEAI@Z
// Adapted bodies: none.
#include "GameFunctions_3692e0.h"

#include <cmath>

// Answers through the condition that tells whether the calling actor is only slightly bumped, run on the calling reference
// without parameters. When the console mode is on, the answer is printed as a word. Returns the condition's return value.
bool GameFunctions::IsSmallBump(const SCRIPT_PARAMETER*, ScriptData*, TESObjectREFR* a_thisObj,
                                TESObjectREFR*, Script*, ScriptLocals*, double& a_result,
                                std::uint32_t&)
{
    const bool succeeded = ConditionFunctions::IsSmallBump(a_thisObj, nullptr, nullptr, a_result);
    if (Script_tls_0x600) {
        ConsoleLog::GetSingleton()->Function90f1b0(g_format183ef38,
                                                   std::fabs(a_result) > g_double1829418 ? g_format1839840 : g_format1839848);
    }
    return succeeded;
}

// Answers through the condition that tells whether the calling actor is rotating, run on the calling reference
// without parameters. When the console mode is on, the answer is printed as a word. Returns the condition's return value.
bool GameFunctions::IsRotating(const SCRIPT_PARAMETER*, ScriptData*, TESObjectREFR* a_thisObj,
                               TESObjectREFR*, Script*, ScriptLocals*, double& a_result,
                               std::uint32_t&)
{
    const bool succeeded = ConditionFunctions::Function33e6e0(a_thisObj, nullptr, nullptr, a_result);
    if (Script_tls_0x600) {
        ConsoleLog::GetSingleton()->Function90f1b0(g_format183ef50,
                                                   std::fabs(a_result) > g_double1829418 ? g_format1839840 : g_format1839848);
    }
    return succeeded;
}
