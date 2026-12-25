// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xe58a90 Functione58a90
// Adapted bodies: none
#include "FreeFunction_e58a90.h"

// Scales the 32-bit and 64-bit fields of each entry in items10 by a_factor and returns a_owner.
Owner_e58a90* Functione58a90(Owner_e58a90* a_owner, std::uint32_t a_factor)
{
    for (std::uint64_t i = 0; i < a_owner->count18; ++i) {
        a_owner->items10[i].val10 *= a_factor;
        a_owner->items10[i].val18 *= a_factor;
    }
    return a_owner;
}
