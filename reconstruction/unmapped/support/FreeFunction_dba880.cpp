// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xdba880 Functiondba880
// Adapted bodies: none.
#include "FreeFunction_dba880.h"

// Adjust both time counters by the requested change in whole hours.
void Functiondba880(Args_dba880* args)
{
    if (!Check_dba880(args, 35)) {
        Error_dba880(args, Message_dba880, 0, 0);
        return;
    }
    auto* clock = static_cast<Clock_dba880*>(args->receiver_dba880);
    if (args->count_dba880 >= 1) {
// NOTE: Successful validation must supply a receiver when an argument is present.
        void* first = Argument_dba880(args, 0);
        int hours = static_cast<int>(Number_dba880(first, args->context_dba880));
        constexpr int millisecondsPerHour = 3600000;
        int delta = (hours - clock->time_dba880 / millisecondsPerHour) * millisecondsPerHour;
        clock->total_dba880 += delta;
        clock->time_dba880 += delta;
        Refresh_dba880(clock);
    }
}
