// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x37a0b0 ConsoleFunctions::SetFormKnown
// Adapted bodies: none
#include "ConsoleFunctions_37a0b0.h"

// Reads a form name and an integer (0 by default). The name is presumably read back as a number first: a nonzero
// number is looked up as a form ID, otherwise the name is looked up as an editor ID. A found form is presumably marked
// known when the integer is nonzero and unknown otherwise, and the new state is printed; a missing form is reported.
// Always returns true.
bool ConsoleFunctions::SetFormKnown(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                                    TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double&,
                                    std::uint32_t& a_opcodeOffsetPtr)
{
    char         formName[0x200] = {};
    std::int32_t knownValue = 0;
    if (Script::ParseParameters(a_paramInfo, a_scriptData, a_opcodeOffsetPtr, a_thisObj, a_containingObj, a_scriptObj,
                                a_locals, formName, &knownValue)) {
        std::uint32_t formNumber = 0;
        Obj2d6b20::Format(formName, g_string1b58584, &formNumber);
        TESForm* const form = formNumber ? TESForm::LookupByID(formNumber) : LookupByEditorID(formName);
        if (form) {
            form->Function1e6150(knownValue != 0);
            g_31dfb70->Function90f1b0(g_format1842560, formName, knownValue == 0 ? g_string1842548 : g_string1842554);
        } else {
            g_31dfb70->Function90f1b0(g_format1842578, formName);
        }
    }
    return true;
}
