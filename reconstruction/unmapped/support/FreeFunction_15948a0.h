// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original declarations from the pinned image listing; the timers come from the included merged header.
// SPDX-License-Identifier: CC0-1.0
// StopTimer: CRASHLOGGER_PDB(59818@2026.10.24)
// TimerEventSource_15948a0, TimerEventSource_15948a0::SendEvent, g_timerEvents_3699210, a_timerIndex, a_seconds: GUESS(low)
#pragma once

#include <cstdint>

#include "BSSystemMonitor_1594920.h"

// Tells its listeners the seconds a timer has gathered.
class TimerEventSource_15948a0
{
public:
    void SendEvent(const float* a_seconds);  // callee at 0x1596a30, declared only
};

extern TimerEventSource_15948a0 g_timerEvents_3699210;

void StopTimer(std::int32_t a_timerIndex);  // compared: 0x15948a0
