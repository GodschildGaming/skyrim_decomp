// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x13336d0 Function13336d0
// Adapted bodies: none.
#include "FreeFunction_13336d0.h"

// Convert a record range to a starting pointer and record count.
View13336d0 Function13336d0(const Range13336d0& range)
{
    return {range.begin, range.end - range.begin};
}
