// Source exposure: mixed (community declarations; CrashLogger PDB names; permitted sibling game code; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x35bed0 GameFunctions::SetOpenState
// Adapted bodies: none
#include "GameFunctions_35bed0.h"

// Reads a flag and, for a calling reference, activates it when it should open but is closed or closing, or when it
// should close but is open or opening. Then hands the reference the open or close text and drops its saved
// animation. Returns false when the parameter cannot be read, else true.
bool GameFunctions::SetOpenState(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                                 TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double&,
                                 std::uint32_t& a_opcodeOffsetPtr)
{
    std::int32_t open = 0;
    if (!Script::ParseParameters(a_paramInfo, a_scriptData, a_opcodeOffsetPtr, a_thisObj, a_containingObj, a_scriptObj,
                                 a_locals, &open)) {
        return false;
    }
    if (a_thisObj) {
        if (open) {
            if (BGSOpenCloseForm::GetOpenState(a_thisObj) > BGSOpenCloseForm::OPEN_STATE::kOpening) {
                a_thisObj->ActivateRef(nullptr, 0, nullptr, 1, false);
            }
            a_thisObj->Function2dfa00(g_text17e0084);
        } else {
            if (BGSOpenCloseForm::GetOpenState(a_thisObj) < BGSOpenCloseForm::OPEN_STATE::kClosed) {
                a_thisObj->ActivateRef(nullptr, 0, nullptr, 1, false);
            }
            a_thisObj->Function2dfa00(g_text17f814c);
        }
        a_thisObj->extraList.RemoveSavedAnimation();
    }
    return true;
}
