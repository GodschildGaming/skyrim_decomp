// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x337f00 ConditionFunctions::IsInCombat
// Adapted bodies: none
#include "ConditionFunctions_337f00.h"

// Sets the result to 1 when the calling actor is in combat and either the first parameter is zero or the actor's
// process test fails, otherwise 0. When the console mode is on, a message naming the actor says whether the result
// is non-zero. Always returns true.
bool ConditionFunctions::IsInCombat(TESObjectREFR* a_thisObj, void* a_param1, void*, double& a_result)
{
    a_result = 0.0;
    Actor* actor = nullptr;
    if (a_thisObj) {
        actor = a_thisObj->formType == FormType::ActorCharacter ? static_cast<Actor*>(a_thisObj) : nullptr;
        if (actor && actor->IsInCombat() && (!a_param1 || !actor->Function6c98c0())) {
            a_result = 1.0;
        }
    }
    if (Script_tls_0x600) {
        // NOTE: original names the actor even when there is no calling actor.
        if (std::fabs(a_result) > g_double1829418) {
            ConsoleLog::GetSingleton()->Function90f1b0(g_format1837ec0, actor->GetDisplayFullName());
        } else {
            ConsoleLog::GetSingleton()->Function90f1b0(g_format1837ed0, actor->GetDisplayFullName());
        }
    }
    return true;
}
