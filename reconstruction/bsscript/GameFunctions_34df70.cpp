// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x34df70 GameFunctions::IsActionRef
// Adapted bodies: none
#include "GameFunctions_34df70.h"

// Clears the result and reads a reference. When the calling reference and the given one are both set and the given
// one is the caller's action reference, sets the result to 1. In console mode the result is printed. Returns false
// when parsing fails, otherwise true.
bool GameFunctions::IsActionRef(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                                TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double& a_result,
                                std::uint32_t& a_opcodeOffsetPtr)
{
    a_result = 0.0;
    TESObjectREFR* reference = nullptr;
    if (!Script::ParseParameters(a_paramInfo, a_scriptData, a_opcodeOffsetPtr, a_thisObj, a_containingObj, a_scriptObj,
                                 a_locals, &reference)) {
        return false;
    }
    if (a_thisObj && reference && reference == a_thisObj->GetActionReference()) {
        a_result = 1.0;
    }
    if (Script_tls_0x600) {
        g_31dfb70->Function90f1b0(g_format183dd80, a_result);
    }
    return true;
}
