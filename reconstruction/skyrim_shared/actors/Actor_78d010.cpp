// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; community headers through bscore/BSReadWriteLock.h).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x78d010 Actor_78d010::StopInteraction78d010
// CI hash: 0x78d010 ?StopInteraction78d010@Actor_78d010@@QEAAXXZ
// Adapted bodies: none.
#include "Actor_78d010.h"

// Tells the interaction the actor takes part in, if there is one, to stop.
void Actor_78d010::StopInteraction78d010()
{
    // 0xA9: the extra data that holds an interaction
    if (extraList.HasType(0xA9)) {
        InteractionPointer_78d010 current;
        if (GetMountInteraction(current)) {
            current.interaction->Interrupt(nullptr, nullptr);
        }
    }
}
