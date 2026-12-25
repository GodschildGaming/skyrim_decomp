// Source exposure: mixed (community declarations; names from the 2013 linker map, through the included headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x36fef0 ConsoleFunctions::GetSelectedRef
// CI hash: 0x36fef0 ?GetSelectedRef@ConsoleFunctions@@SA_NPEBUSCRIPT_PARAMETER@@PEAVScriptData@@PEAVTESObjectREFR@@2PEAVScript@@PEAVScriptLocals@@AEANAEAI@Z
// Adapted bodies: none.
#include "ConsoleFunctions_36fef0.h"

// Returns the form ID of the selected reference, or zero, as the result and prints it with the editor ID in console mode.
bool ConsoleFunctions::GetSelectedRef(const SCRIPT_PARAMETER*, ScriptData*, TESObjectREFR* a_thisObj, TESObjectREFR*, Script*,
                                      ScriptLocals*, double& a_result, std::uint32_t&)
{
    const std::uint32_t formID = a_thisObj ? a_thisObj->formID : 0;
    SetFormResult345810(formID, a_result);
    if (Script_tls_0x600) {
        g_31dfb70->Function90f1b0(g_format1840da0, a_thisObj ? a_thisObj->GetFormEditorID() : g_string17e3be0, formID);
    }
    return true;
}
