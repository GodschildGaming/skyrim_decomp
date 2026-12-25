// Source exposure: mixed (the pinned image listing; the sources of the included shared header).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x6c6f20 OnValueChanged6c6f20
// CI hash: 0x6c6f20 ?OnValueChanged6c6f20@@YAXPEAVActor@@HMM0@Z
// Adapted bodies: none
#include "Actor_6c6f20.h"

// Ends the recovery delay of the watched value as soon as the value rises.
void OnValueChanged6c6f20(Actor* a_actor, std::int32_t, float, float a_delta, Actor*)
{
    ActorProcess* const process = a_actor->currentProcess;
    if (process && a_delta > 0.0f) {
        process->Function7001c0(kWatchedValue6c6f20, 0.0f);
    }
}
