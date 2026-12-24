// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling source f3_decomp and fnv_decomp, cited for a resemblance only; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing, except NiPoint3::Length in the header, which follows CommonLibSSE-NG; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x33d680 ConditionFunctions::GetPathingCurrentSpeed
// Recipe: reconstruction/recipes/o2-fpfast.json
// Recipe reason: the vector length takes its square root inline, without the library call and its error check, only under the fast floating-point recipe.
// Adapted bodies: none
#include "ConditionFunctions_33d680.h"

// Sets the result to the length of the calling actor's current pathing velocity, which is presumably its speed. A
// missing reference, a non-actor or an actor in a nonzero state prints a message instead, even outside console mode;
// in console mode the result is printed. Always returns true.
bool ConditionFunctions::GetPathingCurrentSpeed(TESObjectREFR* a_thisObj, void*, void*, double& a_result)
{
    if (a_thisObj) {
        Character* const actor = a_thisObj->AsCharacter();
        if (actor) {
            if (actor->Function6af250() == 0) {
                const NiPoint3* const velocity = actor->currentProcess->Function702fb0();
                a_result = velocity->Length();
                if (Script_tls_0x600) {
                    ConsoleLog::GetSingleton()->Function90f1b0(g_format1839338, a_result);
                }
            } else {
                ConsoleLog::GetSingleton()->Function90f1b0(g_format1839358);
            }
        } else {
            ConsoleLog::GetSingleton()->Function90f1b0(g_format1839390);
        }
    } else {
        ConsoleLog::GetSingleton()->Function90f1b0(g_format18393c8);
    }
    return true;
}
