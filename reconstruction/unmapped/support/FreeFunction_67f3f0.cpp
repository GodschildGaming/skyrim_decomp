// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x67f3f0 Function67f3f0
// Adapted bodies: none.
#include "FreeFunction_67f3f0.h"

// Returns true when a_owner->childf8->value20 equals a_value.
// NOTE: original function does not check a_owner or childf8 for null.
bool Function67f3f0(const Owner_67f3f0* a_owner, std::uint64_t a_value)
{
    return a_value == a_owner->childf8->value20;
}
