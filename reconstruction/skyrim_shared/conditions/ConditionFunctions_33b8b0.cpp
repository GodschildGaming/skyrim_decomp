// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x33b8b0 ConditionFunctions::IsSceneActionComplete
// Adapted bodies: none
#include "ConditionFunctions_33b8b0.h"

// Clears the result and, when a scene is given as the first parameter, sets it to 1 when the scene callee says the
// action whose id is the second parameter is complete. In console mode a message naming the scene says which it is.
// Always returns true.
bool ConditionFunctions::IsSceneActionComplete(TESObjectREFR*, void* a_param1, void* a_param2, double& a_result)
{
    a_result = 0.0;
    BGSScene* const scene = static_cast<BGSScene*>(a_param1);
    if (scene) {
        if (scene->Function3a89b0(static_cast<std::uint32_t>(reinterpret_cast<std::uintptr_t>(a_param2)))) {
            a_result = 1.0;
        }
        if (Script_tls_0x600 && std::fabs(a_result) > g_double1829418) {
            ConsoleLog* const log = g_31dfb70;
            log->Function90f1b0(g_format18389f8, scene->GetFormEditorID());
        } else if (Script_tls_0x600) {
            ConsoleLog* const log = g_31dfb70;
            log->Function90f1b0(g_format1838a20, scene->GetFormEditorID());
        }
    }
    return true;
}
