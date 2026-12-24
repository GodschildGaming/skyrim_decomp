// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x33e4f0 ConditionFunctions::GetArrestedState
// Adapted bodies: none
#include "ConditionFunctions_33e4f0.h"

// Sets the result to 1 when the calling actor has a process that says it is arrested, otherwise 0. When there is a
// calling reference and the console mode is on, the actor's name and a word for whether the result is non-zero are
// printed. Always returns true.
bool ConditionFunctions::GetArrestedState(TESObjectREFR* a_thisObj, void*, void*, double& a_result)
{
    a_result = 0.0;
    if (a_thisObj) {
        Actor* const actor = a_thisObj->AsActor();
        if (actor && actor->currentProcess && actor->currentProcess->IsArrested()) {
            a_result = 1.0;
        }
        if (Script_tls_0x600) {
            // NOTE: original names the actor even when the calling reference is not one.
            ConsoleLog::GetSingleton()->Function90f1b0(g_format1839850, actor->GetFullName(),
                std::fabs(a_result) > g_double1829418 ? g_text1839840 : g_text1839848);
        }
    }
    return true;
}
