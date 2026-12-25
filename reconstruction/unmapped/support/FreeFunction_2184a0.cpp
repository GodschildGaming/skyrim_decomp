// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x2184a0 Function2184a0
// Adapted bodies: none
#include "FreeFunction_2184a0.h"

// Forward a_owner and &a_owner->entries10[a_index] to FnHandle2184a0 when g_disabled2184a0 is zero.
void Function2184a0(Owner2184a0* a_owner, std::int32_t a_index)
{
    if (g_disabled2184a0 == 0U) {
        FnHandle2184a0(a_owner, &a_owner->entries10[a_index]);
    }
}
