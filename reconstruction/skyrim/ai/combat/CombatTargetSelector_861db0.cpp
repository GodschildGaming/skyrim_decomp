// Source exposure: mixed (community declarations; CrashLogger PDB names; the image's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x861db0 CombatTargetSelector::SaveGame
// CI hash: 0x861db0 ?SaveGame@CombatTargetSelector@@UEAAXPEAVBGSSaveGameBuffer@@@Z
// Adapted bodies: none
#include "CombatTargetSelector_861db0.h"

// Writes the target, then the two values after it.
void CombatTargetSelector::SaveGame(BGSSaveGameBuffer* a_buffer)
{
    CombatObject::SaveGame(a_buffer);
    {
        const ActorHandle  handle(target);
        ActorPointer18ff80 actor(handle);
        a_buffer->SaveForm(actor.get(), 0);
    }
    a_buffer->SaveValue(unk1C);
    a_buffer->SaveValue(unk20);
}
