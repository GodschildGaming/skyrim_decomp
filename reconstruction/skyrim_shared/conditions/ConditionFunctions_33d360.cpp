// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling source f3_decomp and fnv_decomp, cited for a resemblance only; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing, except NiPoint3::Length in the header, which follows CommonLibSSE-NG; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x33d360 ConditionFunctions::GetPathingTargetSpeed
// Recipe: reconstruction/recipes/o2-fpfast.json
// Recipe reason: the vector length takes its square root inline, without the library call and its error check, only under the fast floating-point recipe.
#include "ConditionFunctions_33d360.h"

// Sets the result to the length of the calling actor's pathing target velocity, which is presumably its speed. A
// missing reference, a non-actor or an actor in a nonzero state prints a message instead, even outside console mode;
// in console mode the result is printed. Always returns true.
bool ConditionFunctions::GetPathingTargetSpeed(TESObjectREFR* a_thisObj, void*, void*, double& a_result)
{
    if (a_thisObj) {
        Character* const actor = a_thisObj->AsCharacter();
        if (actor) {
            AIProcess* const process = actor->currentProcess;
            if (actor->Function6af250() == 0) {
                const NiPoint3* const velocity = process->Function703030();
                a_result = velocity->Length();
                if (Script_tls_0x600) {
                    ConsoleLog::GetSingleton()->Function90f1b0(g_format1839170, a_result);
                }
            } else {
                ConsoleLog::GetSingleton()->Function90f1b0(g_format1839190);
            }
        } else {
            ConsoleLog::GetSingleton()->Function90f1b0(g_format18391c8);
        }
    } else {
        ConsoleLog::GetSingleton()->Function90f1b0(g_format1839200);
    }
    return true;
}
