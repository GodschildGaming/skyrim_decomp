// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x129d990 Function129d990
// Adapted bodies: none.
#include "FreeFunction_129d990.h"

// Convert an array range to a view with a record count.
View_129d990 Function129d990(const Range_129d990* range)
{
    return { range->begin, range->end - range->begin };
}
