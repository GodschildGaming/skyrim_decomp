// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x35bc40 GameFunctions::GetTargetHeight
// Adapted bodies: none
#include "GameFunctions_35bc40.h"

// Reads a target reference and lets the GetTargetHeight condition set the result for the calling reference and that
// target, ignoring the condition's return value. In console mode the result is printed. Returns false when the target
// cannot be read, else true.
bool GameFunctions::GetTargetHeight(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                                    TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals,
                                    double& a_result, std::uint32_t& a_opcodeOffsetPtr)
{
    TESObjectREFR* target = nullptr;
    if (!Script::ParseParameters(a_paramInfo, a_scriptData, a_opcodeOffsetPtr, a_thisObj, a_containingObj, a_scriptObj,
                                 a_locals, &target)) {
        return false;
    }
    ConditionFunctions::GetTargetHeight(a_thisObj, target, nullptr, a_result);
    if (Script_tls_0x600) {
        g_31dfb70->Function90f1b0(g_format183e5a8, a_result);
    }
    return true;
}
