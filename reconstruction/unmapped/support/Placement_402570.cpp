// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x402570 Placement_402570::TurnActor402570
// CI hash: 0x402570 ?TurnActor402570@Placement_402570@@QEAAXPEAVActor_402570@@@Z
// Adapted bodies: none.
#include "Placement_402570.h"

// Turns the actor to its angle and clears its pending flag.
void Placement_402570::TurnActor402570(Actor_402570* a_actor)
{
    Vector_402570 angle;
    FindAngle4025e0(a_actor, a_actor->position, angle);
    a_actor->SetAngle(angle, true);
    if (a_actor->Function675310()) {
        a_actor->Function675310()->flags &= ~Process_402570::kPending;
    }
}
