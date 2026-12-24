// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x3f0600 Function3f0600
// Adapted bodies: none.
#include "FreeFunction_3f0600.h"

// Apply the direction to the comparison, keeping zero on the negative side.
int Function3f0600(int left, int right, std::int64_t direction)
{
    int result = 0;
    if (!left)
        result = direction < 0 ? 1 : -1;
    else if (left > right)
        result = 1;
    return direction < 0 ? -result : result;
}
