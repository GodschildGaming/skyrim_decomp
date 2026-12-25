// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x3b2280 Function3b2280
// Adapted bodies: none
#include "FreeFunction_3b2280.h"

// Writes a_value to entries50[a_index].val00 when a_index is below count48 and entries50 is non-null.
void Function3b2280(Owner3b2280* a_self, std::uint32_t a_index, float a_value)
{
    if (a_index < a_self->count48 && a_self->entries50 != nullptr) {
        a_self->entries50[a_index].val00 = a_value;
    }
}
