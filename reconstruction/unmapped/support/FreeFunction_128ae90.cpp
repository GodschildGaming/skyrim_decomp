// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x128ae90 Function128ae90
// Adapted bodies: none.
#include "FreeFunction_128ae90.h"

// Returns the table element selected by gIndex_128ae90.
// NOTE: original function does not check gIndex_128ae90 against a table bound.
std::uint32_t Function128ae90()
{
    return gTable_128ae90[gIndex_128ae90];
}
