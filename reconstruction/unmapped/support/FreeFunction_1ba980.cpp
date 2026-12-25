// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1ba980 Function1ba980
// Adapted bodies: none
#include "FreeFunction_1ba980.h"

// Returns true when a_value is strictly less than a_table->entries10[a_index].limit10.
// NOTE: original function does not check a_table for null or bounds-check a_index.
bool Function1ba980(const Table_1ba980* a_table, std::uint8_t a_index, std::uint32_t a_value)
{
    return a_value < a_table->entries10[a_index].limit10;
}
