// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x35f690 GameFunctions::SetItemValue
// Adapted bodies: none
#include "GameFunctions_35f690.h"

// Reads a value and, when the calling reference's base object carries a value, sets that value. In console mode
// prints the reference name and the value. Returns false when the parameter cannot be read, else true.
bool GameFunctions::SetItemValue(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                                 TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double&,
                                 std::uint32_t& a_opcodeOffsetPtr)
{
    std::int32_t newValue = 0;
    if (!Script::ParseParameters(a_paramInfo, a_scriptData, a_opcodeOffsetPtr, a_thisObj, a_containingObj, a_scriptObj,
                                 a_locals, &newValue)) {
        return false;
    }
    if (a_thisObj) {
        // The cast starts from the TESObject base, as the runtime type check in the image does.
        TESObject* const baseObject = a_thisObj->GetBaseObject();
        if (baseObject) {
            TESValueForm* const valueForm = dynamic_cast<TESValueForm*>(baseObject);
            if (valueForm) {
                valueForm->sub_1401A1590(newValue);
                if (Script_tls_0x600) {
                    ConsoleLog* const log = g_31dfb70;
                    log->Function90f1b0(g_format183e878, a_thisObj->GetReferenceName(), newValue);
                }
            }
        }
    }
    return true;
}
