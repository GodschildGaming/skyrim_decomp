// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x14e7020 Function14e7020
// Adapted bodies: none.
#include "FreeFunction_14e7020.h"

// Returns the element of g_values14e7020 at a_index.
float Function14e7020(std::int32_t a_index)
{
    // NOTE: original function performs no bounds check on a_index.
    return g_values14e7020[a_index];
}
