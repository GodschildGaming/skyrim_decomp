// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: adapted from the twin named below; the event for the first timer comes from this function's own listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0x15948a0 StopTimer
// CI hash: 0x15948a0 ?StopTimer@@YAXH@Z
// Adapted bodies: the elapsed-time update, from the twin 0x1594920 (reconstruction/unmapped/support/BSSystemMonitor_1594920.cpp).
#include "FreeFunction_15948a0.h"

// Adds the time since the timer's start to its total, and reports the total of the first timer.
void StopTimer(std::int32_t a_timerIndex)
{
    MonitorTimer& timer = g_monitorTimers[a_timerIndex];
    const std::int64_t elapsed = QueryPerformanceCounterTicks() - timer.startTicks;
    timer.accumulatedSeconds += static_cast<float>(elapsed) * g_secondsPerTick;
    if (a_timerIndex == 0) {
        float seconds = timer.accumulatedSeconds;
        g_timerEvents_3699210.SendEvent(&seconds);
    }
}
