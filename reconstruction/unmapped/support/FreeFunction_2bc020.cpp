// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x2bc020 Function2bc020
// Adapted bodies: none.
#include "FreeFunction_2bc020.h"

// When bit 0 of flags40 is set, bit 0 of flags41 is clear, and target68 is non-null, stores min(a_value, 0x168).
void Function2bc020(Owner_2bc020* a_owner, std::uint32_t a_value)
{
    if ((a_owner->flags40 & 1u) != 0u && (a_owner->flags41 & 1u) == 0u && a_owner->target68 != nullptr) {
        a_owner->target68->value14 = (a_value > 0x168u) ? 0x168u : a_value;
    }
}
