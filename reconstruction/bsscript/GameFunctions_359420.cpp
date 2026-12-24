// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x359420 GameFunctions::MoveToMarker
// Adapted bodies: none
#include "GameFunctions_359420.h"

// Reads a marker reference and three offsets. When there is no calling reference or it can be moved, and the marker
// is set, it queues a move-to-marker task for the calling reference with the marker and the offsets. When the calling
// reference cannot be moved, it prints a console message with its editor ID in console mode and passes the running
// script's form ID to the data handler check. Returns false when parsing fails, otherwise true.
bool GameFunctions::MoveToMarker(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                                 TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double&,
                                 std::uint32_t& a_opcodeOffsetPtr)
{
    TESObjectREFR* marker = nullptr;
    float          offsetX = 0.0F;
    float          offsetY = 0.0F;
    float          offsetZ = 0.0F;
    if (!Script::ParseParameters(a_paramInfo, a_scriptData, a_opcodeOffsetPtr, a_thisObj, a_containingObj, a_scriptObj,
                                 a_locals, &marker, &offsetX, &offsetY, &offsetZ)) {
        return false;
    }
    if (a_thisObj && !a_thisObj->CanBeMoved()) {
        if (Script_tls_0x600) {
            ConsoleLog* const log = g_31dfb70;
            log->Function90f1b0(g_format183dfe0, a_thisObj->GetFormEditorID());
        }
        // NOTE: original discards the result of the data handler check
        g_dataHandler219ded8->IsTemporaryFormID(a_scriptObj->formID);
        return true;
    }
    if (marker) {
        g_taskQueue3242650->Function6675a0(TaskQueueInterface::kMoveToMarkerTask, a_thisObj, marker, offsetX, offsetY, offsetZ);
    }
    return true;
}
