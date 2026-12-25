// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xdbb980 Functiondbb980
// Adapted bodies: none.
#include "FreeFunction_dbb980.h"

// Replace the subsecond component and apply the same adjustment to the running total.
void Functiondbb980(Call_dbb980* call)
{
    if (!Check_dbb980(call, 35)) {
        Report_dbb980(call, error_dbb980, 0, 0);
        return;
    }
    auto* clock = static_cast<Clock_dbb980*>(call->handle);
    if (call->count >= 1) {
// NOTE: A validated call with arguments requires a live clock.
        int value = static_cast<int>(Number_dbb980(Argument_dbb980(call, 0), call->context));
        int delta = value - clock->ticks % 1000;
        clock->total += delta;
        clock->ticks += delta;
        Refresh_dbb980(clock);
    }
}
