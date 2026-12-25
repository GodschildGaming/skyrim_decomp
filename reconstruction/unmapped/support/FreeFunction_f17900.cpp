// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xf17900 Functionf17900
// Adapted bodies: none
#include "FreeFunction_f17900.h"

// Stores count truncated to 16 bits, count * 3, and ptr into state.
void Functionf17900(Statef17900* state, std::uint32_t count, void* ptr)
{
    // NOTE: original function does not check state for null.
    state->count = static_cast<std::uint16_t>(count);
    state->scaledCount = count * 3u;
    state->ptr = ptr;
}
