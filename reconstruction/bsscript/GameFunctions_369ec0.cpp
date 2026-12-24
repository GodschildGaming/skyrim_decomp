// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x369ec0 GameFunctions::SendStealAlarm
// Adapted bodies: none
#include "GameFunctions_369ec0.h"

// Reads an actor and, when both the calling reference and the actor are present, makes the actor raise a steal alarm
// for the calling reference, its base object and its count, with a warning allowed; in console mode this is
// reported. The alarm is raised even when the parse fails, if the actor was set. Returns whether the parse succeeded.
bool GameFunctions::SendStealAlarm(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                                   TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double&,
                                   std::uint32_t& a_opcodeOffsetPtr)
{
    bool   succeeded = true;
    Actor* actor = nullptr;
    if (!Script::ParseParameters(a_paramInfo, a_scriptData, a_opcodeOffsetPtr, a_thisObj, a_containingObj, a_scriptObj,
                                 a_locals, &actor)) {
        succeeded = false;
    }
    if (a_thisObj && actor) {
        // The base object is read before the count, as the image does.
        TESBoundObject* const object = a_thisObj->data.objectReference;
        actor->StealAlarm(a_thisObj, object, a_thisObj->extraList.GetCount(), 0, nullptr, true);
        if (Script_tls_0x600) {
            g_31dfb70->Function90f1b0(g_format183f0d8);
        }
    }
    return succeeded;
}
