// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x3b22b0 Function3b22b0
// Adapted bodies: none
#include "FreeFunction_3b22b0.h"

// Store a_value in items50[a_index].value10 when a_index is below count48 and items50 is non-null.
void Function3b22b0(Owner3b22b0* a_owner, std::uint32_t a_index, void* a_value)
{
    if (a_index < a_owner->count48 && a_owner->items50 != nullptr) {
        a_owner->items50[a_index].value10 = a_value;
    }
}
