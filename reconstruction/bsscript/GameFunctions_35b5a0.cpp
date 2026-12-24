// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x35b5a0 GameFunctions::GetLinkedRef
// Adapted bodies: none
#include "GameFunctions_35b5a0.h"

// Clears the result and reads an optional keyword. When the calling reference has a reference linked through that
// keyword, stores the linked reference's form ID into the result. In console mode the form ID (zero without a linked
// reference) is printed. Returns false when parsing fails, otherwise true.
bool GameFunctions::GetLinkedRef(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                                 TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double& a_result,
                                 std::uint32_t& a_opcodeOffsetPtr)
{
    a_result = 0.0;
    BGSKeyword* keyword = nullptr;
    if (!Script::ParseParameters(a_paramInfo, a_scriptData, a_opcodeOffsetPtr, a_thisObj, a_containingObj, a_scriptObj,
                                 a_locals, &keyword)) {
        return false;
    }
    std::uint32_t refFormID = 0;
    if (a_thisObj) {
        TESObjectREFR* const linkedRef = a_thisObj->GetLinkedRef(keyword);
        if (linkedRef) {
            refFormID = linkedRef->formID;
            SetFormResult345810(refFormID, a_result);
        }
    }
    if (Script_tls_0x600) {
        g_31dfb70->Function90f1b0(g_format183e530, refFormID);
    }
    return true;
}
