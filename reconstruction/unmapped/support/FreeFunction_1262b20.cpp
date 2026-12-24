// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1262b20 Function1262b20
// Adapted bodies: none.
#include "FreeFunction_1262b20.h"

// Convert the half-open range to a pointer and element count.
View1262b20 Function1262b20(const Range1262b20* range)
{
    return {range->first, static_cast<std::size_t>(range->last - range->first)};
}
