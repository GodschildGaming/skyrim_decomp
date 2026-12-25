// Source exposure: mixed (community declarations; names from the 2013 linker map, through the included headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x36ff80 ConsoleFunctions::GetSelectedBase
// CI hash: 0x36ff80 ?GetSelectedBase@ConsoleFunctions@@SA_NPEBUSCRIPT_PARAMETER@@PEAVScriptData@@PEAVTESObjectREFR@@2PEAVScript@@PEAVScriptLocals@@AEANAEAI@Z
// Adapted bodies: none.
#include "ConsoleFunctions_36ff80.h"

// Returns the form ID of the selected reference's base form, or zero, as the result and prints it with the editor ID of the
// reference in console mode.
bool ConsoleFunctions::GetSelectedBase(const SCRIPT_PARAMETER*, ScriptData*, TESObjectREFR* a_thisObj, TESObjectREFR*, Script*,
                                       ScriptLocals*, double& a_result, std::uint32_t&)
{
    const TESForm*      base = a_thisObj ? GetBaseForm2f0b40(a_thisObj) : nullptr;
    const std::uint32_t formID = base ? base->formID : 0;
    SetFormResult345810(formID, a_result);
    if (Script_tls_0x600) {
        g_31dfb70->Function90f1b0(g_format1840dc0, a_thisObj ? a_thisObj->GetFormEditorID() : g_string17e3be0, formID);
    }
    return true;
}
