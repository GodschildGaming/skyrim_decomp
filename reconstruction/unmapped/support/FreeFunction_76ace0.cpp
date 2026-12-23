// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x76ace0 Function76ace0
// Adapted bodies: none.

#include "FreeFunction_76ace0.h"

// Evaluate the transition curve and clamp its value to the unit interval.
float Function76ace0(Transition76ace0* transition)
{
    if (transition->finished)
        return 1.0f;

    const float now = static_cast<float>(ticks76ace0);
    const float start = transition->start;
    const float end = start + transition->duration;
    float fraction = 1.0f;
    if (!(now >= end))
        fraction = (now - start) / (end - start);
    constexpr float quarterTurn = 1.57079632679f;
    const float argument = quarterTurn - fraction * quarterTurn;
    transition->finished = now > end;
    const float value = evaluate76ace0(argument);
    const float positive = value > 0.0f ? value : 0.0f;
    return positive < 1.0f ? positive : 1.0f;
}
