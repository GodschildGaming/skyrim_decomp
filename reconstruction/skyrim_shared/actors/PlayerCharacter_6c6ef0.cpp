// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x6c6ef0 OnPlayerValueChanged6c6ef0
// CI hash: 0x6c6ef0 ?OnPlayerValueChanged6c6ef0@@YAXPEAVActor@@HMM@Z
// Adapted bodies: none
#include "PlayerCharacter_6c6ef0.h"

// Hands the new amount of the watched value to the player; other actors are ignored.
void OnPlayerValueChanged6c6ef0(Actor* a_actor, std::int32_t, float a_prevValue, float a_delta)
{
    if (a_actor && a_actor == g_actor31df300) {
        g_player3230778->Function751810(a_prevValue + a_delta);
    }
}
