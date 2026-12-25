// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x5cdaf0 Function5cdaf0
// Adapted bodies: none.
#include "FreeFunction_5cdaf0.h"

// Forwards &a_owner->items08[a_index] to Functioncc96a0.
// NOTE: original function does not check a_owner for null.
void Function5cdaf0(const Owner_5cdaf0* a_owner, std::uint32_t a_index)
{
    Functioncc96a0(&a_owner->items08[a_index]);
}
