// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x127fa00 Function127fa00
// Adapted bodies: none.
#include "FreeFunction_127fa00.h"

// Convert a record range to a pointer and element count.
View_127fa00 Function127fa00(const Range_127fa00& range)
{
    return { range.first, static_cast<std::size_t>(range.end - range.first) };
}
