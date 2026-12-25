// Source exposure: mixed (community declarations; CrashLogger PDB names; the image's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x80a970 CombatAimController::SaveGame
// CI hash: 0x80a970 ?SaveGame@CombatAimController@@UEAAXPEAVBGSSaveGameBuffer@@@Z
// Adapted bodies: none
#include "CombatAimController_80a970.h"

// Writes the aim position, the target, both priorities, the flags and the timer.
void CombatAimController::SaveGame(BGSSaveGameBuffer* a_buffer)
{
    CombatObject::SaveGame(a_buffer);
    a_buffer->SaveDataEndian(&position, sizeof(position), sizeof(float), 0);
    {
        const ActorHandle  handle(target);
        ActorPointer18ff80 actor(handle);
        a_buffer->SaveForm(actor.get(), 0);
    }
    a_buffer->SaveValue(priority1);
    a_buffer->SaveValue(priority2);
    a_buffer->SaveValue(flags);
    timer.SaveGame(a_buffer);
}
