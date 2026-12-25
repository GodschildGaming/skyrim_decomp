// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; community declarations through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x3543e0 ConsoleFunctions_3543e0::IsCastingCommand
// CI hash: 0x3543e0 ?IsCastingCommand@ConsoleFunctions_3543e0@@SA_NPEBUSCRIPT_PARAMETER@@PEAVScriptData@@PEAVTESObjectREFR@@2PEAVScript@@PEAVScriptLocals@@AEAN@Z
// 0x368790 ConsoleFunctions_3543e0::SecondCommand
// CI hash: 0x368790 ?SecondCommand@ConsoleFunctions_3543e0@@SA_NPEBUSCRIPT_PARAMETER@@PEAVScriptData@@PEAVTESObjectREFR@@2PEAVScript@@PEAVScriptLocals@@AEAN@Z
// Adapted bodies: none.
#include "ConsoleFunctions_3543e0.h"

// Runs the check on the calling reference and reports in console mode whether it held.
bool ConsoleFunctions_3543e0::IsCastingCommand(const SCRIPT_PARAMETER*, ScriptData*, TESObjectREFR* a_thisObj, TESObjectREFR*, Script*, ScriptLocals* a_locals, double& a_result)
{
    const bool succeeded = GameFunc::native::IsCasting(a_thisObj, a_locals, nullptr, a_result);
    if (Script_tls_0x600) {
        g_31dfb70->Function90f1b0(g_format183ee48, succeeded ? g_string183e428 : g_string183e42c);
    }
    return succeeded;
}

// Runs the check on the calling reference and reports in console mode whether it held.
bool ConsoleFunctions_3543e0::SecondCommand(const SCRIPT_PARAMETER*, ScriptData*, TESObjectREFR* a_thisObj, TESObjectREFR*, Script*, ScriptLocals* a_locals, double& a_result)
{
    const bool succeeded = Check_33da00(a_thisObj, a_locals, nullptr, a_result);
    if (Script_tls_0x600) {
        g_31dfb70->Function90f1b0(g_format183e438, succeeded ? g_string183e428 : g_string183e42c);
    }
    return succeeded;
}
