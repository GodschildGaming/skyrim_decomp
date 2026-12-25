// Source exposure: mixed (community declarations; CrashLogger PDB names; the image's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x8d9cf0 CombatPath::SaveGame
// CI hash: 0x8d9cf0 ?SaveGame@CombatPath@@UEAAXPEAVBGSSaveGameBuffer@@@Z
// Adapted bodies: none
#include "CombatPath_8d9cf0.h"

// Writes the actor, the states and the speed, then the timers and the speed controller.
void CombatPath::SaveGame(BGSSaveGameBuffer* a_buffer)
{
    CombatObject::SaveGame(a_buffer);
    {
        const ActorHandle  handle(actorHandle);
        ActorPointer18ff80 actor(handle);
        a_buffer->SaveForm(actor.get(), 0);
    }
    a_buffer->SaveValue(state);
    a_buffer->SaveValue(lastState);
    a_buffer->SaveValue(speed);
    timer.SaveGame(a_buffer);
    pathRetryTimer.SaveGame(a_buffer);
    SaveObject854fa0(a_buffer, speedController);
}
