// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast.json
// Recipe reason: the zero tests match only under the fast floating-point recipe; the default adds unordered checks.
// 0x6c6dd0 Actor_6c6dd0::OnValueChanged6c6dd0
// CI hash: 0x6c6dd0 ?OnValueChanged6c6dd0@Actor_6c6dd0@@SAXPEAV1@HMM0@Z
// Adapted bodies: none
#include "Actor_6c6dd0.h"

// Keeps the actor's top flag bit set while the watched value is away from zero.
void Actor_6c6dd0::OnValueChanged6c6dd0(Actor_6c6dd0* a_actor, std::int32_t, float a_prevValue, float a_delta, Actor_6c6dd0*)
{
    if (a_prevValue == 0.0f) {
        if (a_delta != 0.0f) {
            a_actor->boolBits |= kBit31;
        }
    } else if (a_prevValue + a_delta == 0.0f) {
        a_actor->boolBits &= ~kBit31;
    }
}
