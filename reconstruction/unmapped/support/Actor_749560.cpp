// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x749560 Actor::AdvanceSleepWaitTick
// CI hash: 0x749560 ?AdvanceSleepWaitTick@Actor@@QEAAXXZ
// Adapted bodies: none.
#include "Actor_749560.h"

// The countdown and flags imply that only the player receives this tick.
// Advance the clocks and actor schedules, then count down or end the wait.
void Actor::AdvanceSleepWaitTick()
{
    SleepWaitInterruptCast(false);
    const auto tick = g_actorSleepWaitTickSeconds;
    const float seconds = static_cast<float>(tick);
    const float elapsed = seconds / g_actorSleepWaitCalendar->GetTimeScale();
    auto* processes = g_actorSleepWaitProcesses;
    processes->SetSystemTimeClock(processes->GetSystemTimeClock() + elapsed);
    g_actorSleepWaitProcesses->UpdateLowProcessStaticGameTimeValues();
    g_actorSleepWaitCalendar->AdvanceClock(elapsed);

    auto& player = static_cast<ActorSleepWaitPlayer&>(*this);
    if (!(player.updateFlags & 1)) {
        if (!(player.waitFlags & 2)) {
            if (g_actorSleepWaitProcesses->runSchedules) {
                bool interrupted = false;
                g_actorSleepWaitProcesses->UpdateLowProcessStaticGameTimeValues();
                g_actorSleepWaitProcesses->UpdateHighActors(seconds, true, nullptr);
                g_actorSleepWaitProcesses->UpdateHighActorMovement(seconds);
                g_actorSleepWaitProcesses->UpdateMiddleHighActors(nullptr, &interrupted, seconds, true);
                g_actorSleepWaitProcesses->UpdateMiddleLowActors(nullptr, &interrupted, seconds, true);

                g_actorSleepWaitPendingSeconds += tick;
                if (g_actorSleepWaitPendingSeconds >= 3600) {
                    g_actorSleepWaitProcesses->UpdateNonHighActors(
                        static_cast<float>(g_actorSleepWaitPendingSeconds), 1, 1);
                    g_actorSleepWaitPendingSeconds = 0;
                }
            }
        } else {
            effects.AdvanceEffects(elapsed);
        }
        SleepWaitAdvanceActor(elapsed);
    }

    g_actorSleepWaitWorld->sky->UpdateSky(g_actorSleepWaitSkyDelta);
    g_actorSleepWaitProcesses->FinishTick();
    SleepWaitUpdatePlayer(elapsed);
    g_actorSleepWaitMain->AdvanceWorld(elapsed);
    if (player.remainingSeconds > tick) {
        player.remainingSeconds -= tick;
    } else {
        player.EndWait(true);
    }
}
