// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x35d970 GameFunctions::SetPackDuration
// Adapted bodies: none
#include "GameFunctions_35d970.h"

// Reads a duration and, when the calling reference is an actor, passes it to the actor process when there is one
// (presumably as the package duration) and in console mode prints the duration. Returns false when parsing fails,
// otherwise true.
bool GameFunctions::SetPackDuration(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                                    TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double&,
                                    std::uint32_t& a_opcodeOffsetPtr)
{
    float        duration = 0.0F;
    Actor* const subject = dynamic_cast<Actor*>(a_thisObj);
    if (!Script::ParseParameters(a_paramInfo, a_scriptData, a_opcodeOffsetPtr, a_thisObj, a_containingObj, a_scriptObj,
                                 a_locals, &duration)) {
        return false;
    }
    if (subject) {
        if (subject->currentProcess) {
            subject->currentProcess->Function6f7240(duration);
        }
        if (Script_tls_0x600) {
            g_31dfb70->Function90f1b0(g_format183e650, duration);
        }
    }
    return true;
}
