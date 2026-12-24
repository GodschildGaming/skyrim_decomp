// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1277e90 Function1277e90
// Adapted bodies: none.
#include "FreeFunction_1277e90.h"

// Convert an entry range to a pointer and element count.
View1277e90 Function1277e90(const Range1277e90* range)
{
    return {range->first, range->last - range->first};
}
