// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x339730 ConditionFunctions::GetActorAggroRadiusViolated
// Adapted bodies: none
#include "ConditionFunctions_339730.h"

// Sets the result to 1 when the calling actor's process has a run-once package (a guess at what the callee returns)
// of the guard type, otherwise 0. When the calling reference is an actor and the console mode is on, a message
// naming the reference says whether the result is not at most 0. Always returns true.
bool ConditionFunctions::GetActorAggroRadiusViolated(TESObjectREFR* a_thisObj, void*, void*, double& a_result)
{
    a_result = 0.0;
    Actor* const actor = a_thisObj ? a_thisObj->AsActor() : nullptr;
    if (actor) {
        if (actor->currentProcess && actor->currentProcess->Function721f50() &&
            actor->currentProcess->Function721f50()->packData.packType == PACKAGE_PROCEDURE_TYPE::kGuard) {
            a_result = 1.0;
        }
        if (Script_tls_0x600) {
            // Written as not at most 0, the shape the bytes need; it differs from above 0 only for a NaN result.
            if (!(0.0 >= a_result)) {
                ConsoleLog::GetSingleton()->Function90f1b0(g_format1838260, a_thisObj->GetReferenceName());
            } else {
                ConsoleLog::GetSingleton()->Function90f1b0(g_format1838288, a_thisObj->GetReferenceName());
            }
        }
    }
    return true;
}
