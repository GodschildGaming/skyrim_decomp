// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x33df60 ConditionFunctions::GetLastBumpDirection
// Recipe: reconstruction/recipes/o2-fpfast.json
// Recipe reason: the below-zero test of the angle wrapping ignores the unordered (not-a-number) case, which matches only under the fast floating-point recipe.
// Adapted bodies: none
#include "ConditionFunctions_33df60.h"

// The factor from radians to degrees, and the degrees of a full turn.
constexpr float kDegreesPerRadian = 57.2957764f;
constexpr float kFullTurnDegrees = 360.0f;

// Sets the result to the direction of the calling actor's last bump in degrees, wrapped into 0 to 360 when it is
// above 360 or below 0. A missing reference, a non-actor or an actor without a process prints a message instead,
// even outside console mode; in console mode the result is printed. Always returns true.
bool ConditionFunctions::GetLastBumpDirection(TESObjectREFR* a_thisObj, void*, void*, double& a_result)
{
    if (a_thisObj) {
        Actor* const actor = a_thisObj->AsActor();
        if (actor) {
            ActorProcess* const process = actor->currentProcess;
            if (process) {
                float direction = process->GetLastBumpDirection() * kDegreesPerRadian;
                if (direction > kFullTurnDegrees) {
                    direction = fmodf(direction, kFullTurnDegrees);
                } else if (direction < 0.0f) {
                    direction = fmodf(direction, kFullTurnDegrees) + kFullTurnDegrees;
                }
                a_result = direction;
                if (Script_tls_0x600) {
                    ConsoleLog::GetSingleton()->Function90f1b0(g_format1839630, a_result);
                }
            } else {
                ConsoleLog::GetSingleton()->Function90f1b0(g_format1839650);
            }
        } else {
            ConsoleLog::GetSingleton()->Function90f1b0(g_format1839688);
        }
    } else {
        ConsoleLog::GetSingleton()->Function90f1b0(g_format18396b8);
    }
    return true;
}
