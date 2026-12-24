// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x33b980 ConditionFunctions::IsInScene
// Adapted bodies: none
#include "ConditionFunctions_33b980.h"

// Sets the result to 1 when the calling reference is an actor that is in a scene, otherwise 0. When it is and the
// console mode is on, the actor and the scene are printed by editor id. Always returns true.
bool ConditionFunctions::IsInScene(TESObjectREFR* a_thisObj, void*, void*, double& a_result)
{
    a_result = 0.0;
    Actor* const actor = a_thisObj->AsActor();  // NOTE: original reads the form type without testing the reference for null
    if (actor && actor->GetCurrentScene()) {
        a_result = 1.0;
        if (Script_tls_0x600) {
            BGSScene* const scene = actor->GetCurrentScene();
            ConsoleLog* const log = g_31dfb70;
            log->Function90f1b0(g_format1838a50, actor->GetFormEditorID(), scene->GetFormEditorID());
        }
    }
    return true;
}
