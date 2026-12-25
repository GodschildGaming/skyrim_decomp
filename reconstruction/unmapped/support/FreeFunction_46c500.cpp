// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x46c500 Function46c500
// Adapted bodies: none
#include "FreeFunction_46c500.h"

// Resets the cooldown timer and triggers a process action toward the player when eligible.
void Function46c500(Self_46c500* a_self, ActorRef_46c500* const* a_actorRef)
{
    Actor_46c500* actor = (*a_actorRef)->actor00;
    void* process = actor->processF8;
    if (process != nullptr && a_self->timer3C <= 0.0f) {
        if (!CheckPlayer_46c500(g_player_46c500) && (g_player_46c500->flagsBE9 & 0x40u) == 0u) {
            a_self->timer3C = RandRange_46c500(g_min_46c500, g_max_46c500);
            if (a_self->flag6D == 0u) {
                TriggerAction_46c500(process, actor, 3u, 0x1Eu, g_player_46c500, nullptr, false, false, false, false);
            }
        }
    }
}
