// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x353400 GameFunctions::GetIsFormType
// Adapted bodies: none
#include "GameFunctions_353400.h"

// Clears the result and reads a form-type name. The result becomes 1 when the name equals the type name of the
// calling reference's base object, else it stays 0; in console mode the result is printed. Returns false when the
// parameter cannot be read, else true.
bool GameFunctions::GetIsFormType(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                                  TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals,
                                  double& a_result, std::uint32_t& a_opcodeOffsetPtr)
{
    char typeName[0x200];
    a_result = 0.0;
    if (!Script::ParseParameters(a_paramInfo, a_scriptData, a_opcodeOffsetPtr, a_thisObj, a_containingObj, a_scriptObj,
                                 a_locals, typeName)) {
        return false;
    }
    // NOTE: original reads a_thisObj without a null check
    if (std::strcmp(gFormTypeTable[a_thisObj->data.objectReference->formType].name, typeName) == 0) {
        a_result = 1.0;
    }
    if (Script_tls_0x600) {
        g_31dfb70->Function90f1b0(g_format183e2c0, a_result);
    }
    return true;
}
