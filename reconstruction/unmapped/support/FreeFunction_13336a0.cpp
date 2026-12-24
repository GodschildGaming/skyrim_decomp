// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x13336a0 Function13336a0
// Adapted bodies: none.
#include "FreeFunction_13336a0.h"

// Convert an entry range to a pointer and element count.
View13336a0 Function13336a0(const Range13336a0* range)
{
    return {range->first, range->last - range->first};
}
