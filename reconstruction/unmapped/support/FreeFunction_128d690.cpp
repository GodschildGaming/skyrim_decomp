// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x128d690 Function128d690
// Adapted bodies: none.
#include "FreeFunction_128d690.h"

// Stores a_value into gTable_128d690[a_index].
// NOTE: original function does not check a_index against a table bound.
void Function128d690(std::int32_t a_index, std::uint32_t a_value)
{
    gTable_128d690[a_index] = a_value;
}
