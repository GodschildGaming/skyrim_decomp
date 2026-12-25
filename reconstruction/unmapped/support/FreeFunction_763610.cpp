// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (community declarations via skyrim_shared/refs/BSPointerHandleLookup.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// 0x763610 Function763610
// Adapted bodies: none.
#include "FreeFunction_763610.h"

// Resolves the player's referenced actor, triggers Slot229 and sets state 4 if squared 2D distance exceeds threshold, and returns whether state is 4.
bool Function763610()
{
    ActorHandle763610        handle;
    const ActorSmartPtr763610 target(*g_player763610->GetTargetHandle(&handle));

    if (target) {
        const Actor763610* const player = g_player763610;
        const float dy = g_anchorY763610 - player->posY;
        const float dx = g_anchorX763610 - player->posX;
        if (dx * dx + dy * dy > g_distSqThreshold763610) {
            target->Slot229();
            SetState762950(4u);
        }
    }

    return g_state763610 == 4u;
}
