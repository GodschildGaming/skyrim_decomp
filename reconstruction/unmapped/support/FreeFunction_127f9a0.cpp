// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x127f9a0 Function127f9a0
// Adapted bodies: none.
#include "FreeFunction_127f9a0.h"

// Convert a record range to a pointer and element count.
View127f9a0 Function127f9a0(const Range127f9a0* range)
{
    return {range->begin, range->end - range->begin};
}
