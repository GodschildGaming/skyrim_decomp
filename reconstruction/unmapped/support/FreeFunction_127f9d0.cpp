// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x127f9d0 Function127f9d0
// Adapted bodies: none.
#include "FreeFunction_127f9d0.h"

// Convert a record range to a pointer and element count.
View_127f9d0 Function127f9d0(const Range_127f9d0* range)
{
    return {range->first, range->last - range->first};
}
