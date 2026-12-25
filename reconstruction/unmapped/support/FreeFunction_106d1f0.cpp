// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x106d1f0 Function106d1f0
// Adapted bodies: none.
#include "FreeFunction_106d1f0.h"

// Start timing on activation and clear the pending index while inactive.
void Function106d1f0(Timer106d1f0* timer, bool requested)
{
    bool previous = timer->active;
    timer->active = timer->enabled && requested;
    if (!timer->active) {
        if (previous) {
            Stop106d1f0(timer->owner);
            timer->duration = 0;
        }
        timer->index = -1;
    } else if (!previous) {
        float interval = timer->interval;
        timer->start = Now106d1f0();
        timer->duration = static_cast<long long>(g_scale106d1f0 * interval);
    }
}
