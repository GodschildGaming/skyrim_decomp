// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x7731c0 Function7731c0
// CI hash: 0x7731c0 ?Function7731c0@@YAXPEAUInterval7731c0@@MMMM@Z
// Adapted bodies: none.
#include "FreeFunction_7731c0.h"

// Reset the interval and backdate its origin by the elapsed fraction.
void Function7731c0(Interval7731c0* interval, float start, float end, float duration, float progress)
{
    interval->start = start;
    interval->end = end;
    interval->origin = static_cast<float>(g_ticks7731c0) - duration * progress;
    interval->duration = duration;
    interval->finished = false;
}
