// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x14b950 Function14b950
// Adapted bodies: none.
#include "FreeFunction_14b950.h"

// Replaces a_owner->value18c with its absolute value.
// NOTE: original function does not check a_owner for null.
void Function14b950(Owner_14b950* a_owner)
{
    const std::int32_t value = a_owner->value18c;
    a_owner->value18c = (value < 0) ? -value : value;
}
