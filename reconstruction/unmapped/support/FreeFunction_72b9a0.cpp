// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x72b9a0 Function72b9a0
// Adapted bodies: none
#include "FreeFunction_72b9a0.h"

// Counts down timer08->remaining2DC by a_dt and clears bit 0x2000 on a_target when it expires.
void Function72b9a0(Owner_72b9a0* a_owner, Target_72b9a0* a_target, float a_dt)
{
    if (a_owner->timer08 && a_owner->timer08->remaining2DC > 0.0f)
    {
        a_owner->timer08->remaining2DC -= a_dt;
        if (a_owner->timer08->remaining2DC <= 0.0f)
        {
            a_owner->timer08->remaining2DC = 0.0f;
            a_target->flagsCC &= ~0x2000u;
        }
    }
}
