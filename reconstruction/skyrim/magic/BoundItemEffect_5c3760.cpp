// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x5c3760 BoundItemEffect::Revert
// Adapted bodies: none
#include "BoundItemEffect_5c3760.h"

// When flag bit 16 is set, passes this effect's inventory sink to the target actor's process (if
// there is one); then runs the base revert, resets the three state bytes (the middle one to true)
// and calls Function6dd9d0 on the spell array (presumably clearing it).
void BoundItemEffect::Revert(BGSLoadFormBuffer* a_buf)
{
    if (static_cast<bool>(flags.sinkRegistered)) {
        Actor* const actor = target ? target->GetOwnerActor() : nullptr;
        ActorProcess* const process = actor ? actor->ProcessPointer() : nullptr;
        if (process) {
            process->Function728540(this);
        }
    }
    ActiveEffect::Revert(a_buf);
    unkB0 = false;
    unkB1 = true;
    unkB2 = false;
    spells.Function6dd9d0();
}
