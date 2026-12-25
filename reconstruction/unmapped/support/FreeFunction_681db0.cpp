// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x681db0 Function681db0
// Adapted bodies: none.
#include "FreeFunction_681db0.h"

// Forwards target_f8, a_owner, and a_value to Function6f52d0 when target_f8 is non-null.
void Function681db0(Owner_681db0* a_owner, std::uint32_t a_value)
{
    void* target = a_owner->target_f8;
    if (target != nullptr) {
        Function6f52d0(target, a_owner, a_value);
    }
}
