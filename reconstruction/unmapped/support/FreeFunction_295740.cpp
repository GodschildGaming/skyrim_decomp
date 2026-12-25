// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x295740 Function295740
// Adapted bodies: none.
#include "FreeFunction_295740.h"

// Clamps a_value to at most 0x168 and stores it in a_owner->value38.
// NOTE: original function does not check a_owner for null.
void Function295740(Owner_295740* a_owner, std::uint32_t a_value)
{
    a_owner->value38 = (a_value > 0x168u) ? 0x168u : a_value;
}
