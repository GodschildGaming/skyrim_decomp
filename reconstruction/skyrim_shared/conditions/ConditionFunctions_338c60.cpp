// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x338c60 ConditionFunctions::IsKiller
// Adapted bodies: none
#include "ConditionFunctions_338c60.h"

// Sets the result to 1 when the calling actor is dead and the reference passed as the first parameter is the one
// recorded as its killer, otherwise 0. When the calling reference is an actor and the console mode is on, the result
// is printed. Always returns true.
bool ConditionFunctions::IsKiller(TESObjectREFR* a_thisObj, void* a_param1, void*, double& a_result)
{
    a_result = 0.0;
    Actor* const actor = a_thisObj ? a_thisObj->AsActor() : nullptr;
    if (actor) {
        if (actor->IsDead(false) && a_param1) {
            const ActorHandle    killerHandle = actor->myKiller;
            TESObjectREFR* const killer = static_cast<TESObjectREFR*>(a_param1);
            if (killer->CreateRefHandle().handle == killerHandle.handle) {
                a_result = 1.0;
            }
        }
        if (Script_tls_0x600) {
            ConsoleLog::GetSingleton()->Function90f1b0(g_format1838038, a_result);
        }
    }
    return true;
}
