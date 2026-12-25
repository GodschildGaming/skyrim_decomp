// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the body follows its twin 0x76ade0.
// SPDX-License-Identifier: CC0-1.0
// 0x76ae30 Function76ae30
// CI hash: 0x76ae30 ?Function76ae30@@YAMPEAUInterval76ae30@@@Z
// Adapted bodies: Function76ae30, from its twin 0x76ade0 (reconstruction/unmapped/support/FreeFunction_76ade0.cpp).
#include "FreeFunction_76ae30.h"

// Returns how far the interval has run, and marks it finished once its end has passed.
float Function76ae30(Interval76ae30* a_interval)
{
    float progress = 1.0f;
    if (!a_interval->finished) {
        const float now = static_cast<float>(g_tick76ae30);
        const float end = a_interval->start + a_interval->duration;
        if (!(now >= end)) {
            progress = (now - a_interval->start) / (end - a_interval->start);
        }
        a_interval->finished = now > end;
    }
    return progress;
}
