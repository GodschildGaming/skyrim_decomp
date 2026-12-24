// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xdbb8d0 Functiondbb8d0
// Adapted bodies: none.
#include "FreeFunction_dbb8d0.h"

// Adjust the clock by the difference in whole hours and refresh it.
void Functiondbb8d0(Request_dbb8d0* request)
{
    if (!Check_dbb8d0(request, 35)) {
        return Error_dbb8d0(request, g_error_dbb8d0, 0, 0);
    }

    auto* clock = static_cast<Clock_dbb8d0*>(request->view);
    if (request->count >= 1) {
        int hour = static_cast<int>(Number_dbb8d0(Argument_dbb8d0(request, 0), request->context));
        constexpr int hourLength = 3600000;
        int delta = (hour - clock->milliseconds / hourLength) * hourLength;
        clock->time += delta;
        clock->milliseconds += delta;
        Refresh_dbb8d0(clock);
    }
}
