// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x12cd510 Function12cd510
// CI hash: 0x12cd510 ?Function12cd510@@YA?AUView12cd510@@PEBURange12cd510@@@Z
// Adapted bodies: none.
#include "FreeFunction_12cd510.h"

// Convert a pair of range endpoints to a pointer and element count.
View12cd510 Function12cd510(const Range12cd510* range)
{
    return { range->first, static_cast<std::size_t>(range->last - range->first) };
}
