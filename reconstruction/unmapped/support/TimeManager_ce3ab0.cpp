// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0xce3ab0 TimeManager::Pause
// CI hash: 0xce3ab0 ?Pause@TimeManager@@QEAAXXZ
// Adapted bodies: none.
#include "TimeManager_ce3ab0.h"

// Counts one more pause. The first one stores how far the two running times are behind the clock, and Unpause
// uses those distances to carry on from the same times.
void TimeManager::Pause()
{
    const std::uint32_t previousCount = pauseCount;
    pauseCount = previousCount + 1;
    if (previousCount != 0) {
        return;
    }
    const std::int64_t now = GetPerfCounter();
    const std::int64_t elapsed = now - startTime;
    const double scaled = static_cast<double>(elapsed) / static_cast<double>(g_timerFreq);
    const std::uint32_t current = static_cast<std::uint32_t>(static_cast<std::int64_t>(scaled));
    offset2C = current - time20;
    offset30 = current - time28;
}
