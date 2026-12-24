// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x780fd0 ProcessLists_780fd0::StopCombatAndAlarmOnActor
// CI hash: 0x780fd0 ?StopCombatAndAlarmOnActor@ProcessLists_780fd0@@QEAAXPEAVActor_780fd0@@_N@Z
// Adapted bodies: none.
#include "ProcessLists_780fd0.h"

// Ends the fight of an actor and, unless told otherwise, its alarm. For the player the pursuit ends too.
void ProcessLists_780fd0::StopCombatAndAlarmOnActor(Actor_780fd0* a_actor, bool a_keepAlarm)
{
    if (a_actor) {
        g_combatManager780fd0->StopCombat(a_actor);
        if (a_actor == g_playerRef780fd0) {
            StopPlayerAlarms();
        }
        if (a_actor->process) {
            a_actor->process->ClearTarget(nullptr);
        }
        if (a_actor == g_player780fd0) {
            g_player780fd0->pursuer = nullptr;
            g_player780fd0->isPursued = 0;
            g_player780fd0->SetPursuer(nullptr, nullptr);
        }
        if (!a_keepAlarm && a_actor->process) {
            a_actor->process->EndAlarm(true);
        }
    }
}
