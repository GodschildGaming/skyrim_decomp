// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x37e3f0 ConsoleFunctions::_ConfigureLC
// Adapted bodies: none
#include "ConsoleFunctions_37e3f0.h"

// When a parameter list is given, reads two names and prints a message when the first one is empty. The second name
// is read but not used. Always returns true.
bool ConsoleFunctions::_ConfigureLC(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                                    TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double&,
                                    std::uint32_t& a_opcodeOffsetPtr)
{
    char firstName[0x200];
    char secondName[0x200] = {};
    if (a_paramInfo && Script::ParseParameters(a_paramInfo, a_scriptData, a_opcodeOffsetPtr, a_thisObj, a_containingObj,
                                               a_scriptObj, a_locals, firstName, secondName)) {
        if (_stricmp(firstName, g_emptyText1b58020) == 0) {
            g_31dfb70->Function90f1b0(g_text18438f0);
        }
    }
    return true;
}
