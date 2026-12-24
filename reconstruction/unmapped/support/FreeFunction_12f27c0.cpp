// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x12f27c0 Function12f27c0
// Adapted bodies: none.
#include "FreeFunction_12f27c0.h"

// Convert the half-open range to a pointer and element count.
View12f27c0 Function12f27c0(const Range12f27c0* range)
{
    return {range->first, static_cast<std::size_t>(range->last - range->first)};
}
