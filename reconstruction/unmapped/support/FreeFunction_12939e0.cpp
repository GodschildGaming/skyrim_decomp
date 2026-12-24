// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x12939e0 Function12939e0
// CI hash: 0x12939e0 ?Function12939e0@@YA?AUView_12939e0@@PEBURange_12939e0@@@Z
// Adapted bodies: none.
#include "FreeFunction_12939e0.h"

// Convert a range of records into a pointer and element count.
View_12939e0 Function12939e0(const Range_12939e0* range)
{
    Record_12939e0* first = range->first;
    const auto count = range->last - first;
    return { first, static_cast<std::size_t>(count) };
}
