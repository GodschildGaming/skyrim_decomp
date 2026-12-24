// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1287840 Function1287840
// Adapted bodies: none.
#include "FreeFunction_1287840.h"

// Convert a pair of record pointers to a counted view.
View1287840 Function1287840(const Range1287840& range)
{
    return {range.first, range.last - range.first};
}
