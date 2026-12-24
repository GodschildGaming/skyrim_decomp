// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1010c80 Function1010c80
// Adapted bodies: none.
#include "FreeFunction_1010c80.h"

// Read the first value of the next entry in the six-entry ring.
bool Function1010c80(void*, std::uint64_t* result)
{
    const auto next = (g_index_1010c80 + 1u) % 6u;
     *result = g_entries_1010c80[next].value;
     return true;
}
