// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x15bb780 Function15bb780
// Adapted bodies: none.
#include "FreeFunction_15bb780.h"

// Track ticks per interval, update both clocks and advance a cyclic index.
void Function15bb780(float delta)
{
    ++g_sample15bb780.count;
    g_sample15bb780.elapsed += delta;
    if (g_sample15bb780.elapsed > g_interval15bb780) {
        g_lastCount15bb780 = g_sample15bb780.count;
        g_sample15bb780.elapsed = 0.0f;
        g_sample15bb780.count = 0;
    }

    Tick15bb780(g_clock15bb780, delta);
    Update15bb780(Manager15bb780(), delta);

    g_timer15bb780 += delta;
    if (g_timer15bb780 > g_period15bb780) {
        g_timer15bb780 = 0.0f;
        if (++g_index15bb780 >= g_limit15bb780)
            g_index15bb780 = 0;
    }
}
