// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// 0x14a31d0 Owner14a31d0::CountStepsToLimit
// Adapted bodies: none.
// CI hash: 0x14a31d0 ?CountStepsToLimit@Owner14a31d0@@QEAAHXZ
#include "Owner14a31d0_14a31d0.h"

// Starts a cursor at the beginning of the buffer and steps it through the callee until its bit position
// reaches the limit. Returns the number of steps taken when the position is exactly the limit, and -1 when it
// passes the limit or a step reports failure.
std::int32_t Owner14a31d0::CountStepsToLimit()
{
    const std::uint8_t* start = data;
    std::uint32_t total = limit;
    std::int32_t steps = 0;
    Cursor14a31d0 cursor = {start, 0};
    bool stepped = true;
    do {
        if (cursor.BitPosition(start) >= total) {
            // NOTE: original tests whether the previous step succeeded here, which is always true at this point: the loop goes on only while it does.
            if (stepped && cursor.BitPosition(start) == total) {
                return steps;
            }
            break;
        }
        steps++;
        stepped = StepCursor14a37d0(&cursor, Callback14a28c0);
    } while (stepped);
    return -1;
}
