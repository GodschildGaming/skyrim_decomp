// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x701570 Function701570
// Adapted bodies: none.
#include "FreeFunction_701570.h"

// Writes a_value to a_owner->child10->value2b4 when child10 is non-null.
// NOTE: original function does not check a_owner for null.
void Function701570(Owner_701570* a_owner, std::uint32_t a_value)
{
    if (a_owner->child10 != nullptr) {
        a_owner->child10->value2b4 = a_value;
    }
}
