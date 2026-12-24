// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x339670 ConditionFunctions::GetActorCrimePlayerEnemy
// Adapted bodies: none
#include "ConditionFunctions_339670.h"

// Sets the result to 1 when the calling actor's extra data holds a non-empty player crime list, otherwise 0. When the
// calling reference is an actor and the console mode is on, a message says whether the result is non-zero. Always
// returns true.
bool ConditionFunctions::GetActorCrimePlayerEnemy(TESObjectREFR* a_thisObj, void*, void*, double& a_result)
{
    a_result = 0.0;
    Actor* const actor = a_thisObj ? a_thisObj->AsActor() : nullptr;
    if (actor) {
        if (actor->extraList.Function164df0() && !actor->extraList.Function164df0()->empty()) {
            a_result = 1.0;
        }
        if (Script_tls_0x600) {
            if (std::fabs(a_result) > g_double1829418) {
                ConsoleLog::GetSingleton()->Function90f1b0(g_format1838160);
            } else {
                ConsoleLog::GetSingleton()->Function90f1b0(g_format1838198);
            }
        }
    }
    return true;
}
