// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x41e5a0 Function41e5a0
// Adapted bodies: none.
#include "FreeFunction_41e5a0.h"

// Check the candidate against the selected entry, treating inactive slots as empty.
bool Function41e5a0(void*, void* candidate, int index)
{
    static Table_41e5a0 table;
    return candidate == (table.active_41e5a0[index] ? table.entries_41e5a0[index] : nullptr);
}
