// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x376c10 ConsoleFunctions::PlayVATSCameras
// Adapted bodies: none
#include "ConsoleFunctions_376c10.h"

// Reads an editor ID, looks up the form with that ID and stores it in the global as a camera path (null when there
// is no such form or it is not a camera path). In console mode prints whether the path was found and queued, with the
// editor ID. Returns false when the editor ID cannot be read, else true.
bool ConsoleFunctions::PlayVATSCameras(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                                       TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double&,
                                       std::uint32_t& a_opcodeOffsetPtr)
{
    char editorID[0x200];
    if (!Script::ParseParameters(a_paramInfo, a_scriptData, a_opcodeOffsetPtr, a_thisObj, a_containingObj, a_scriptObj,
                                 a_locals, editorID)) {
        return false;
    }
    TESForm* const form = LookupByEditorID(editorID);
    BGSCameraPath* const path = dynamic_cast<BGSCameraPath*>(form);
    g_cameraPath3252a30 = path;
    if (Script_tls_0x600) {
        ConsoleLog* const log = g_31dfb70;
        if (path) {
            log->Function90f1b0(g_format1841b60, editorID);
        } else {
            log->Function90f1b0(g_format1841b98, editorID);
        }
    }
    return true;
}
