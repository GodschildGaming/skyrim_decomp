// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1303a90 Derived_1303a90::Derived_1303a90
// Adapted bodies: none.
#include "FreeFunction_1303a90.h"

// Construct the counted object, initialize its lock and zeroed fields, compute the nanosecond deadline, and set initial state 0x11.
Derived_1303a90::Derived_1303a90() : Base_1303a90(), lock()
{
    field10 = 0;
    field18 = 0;
    field20 = 0;
    field28 = 0;

    DurationMs_1303a90 timeout;
    timeout.count = gTimeoutMs_1303a90;
    deadlineNs = AddDuration_1303a90(Now_1303a90(), timeout);

    field40 = 0;
    field48 = 0;
    field148 = 0;
    field14C = 0x11u;
}
