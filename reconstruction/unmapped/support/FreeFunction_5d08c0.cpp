// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x5d08c0 Function5d08c0
// Adapted bodies: none.
#include "FreeFunction_5d08c0.h"

// Returns true when g_table5d08c0[a_index] is non-null.
bool Function5d08c0(std::int32_t a_index)
{
    // NOTE: original function does not bounds-check a_index.
    return g_table5d08c0[a_index] != nullptr;
}
