// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x11a3720 Function11a3720
// Adapted bodies: none.
#include "FreeFunction_11a3720.h"

// Sets bit 0x800 in flags08 and stores a_value into value30 when both pointers are non-null.
void Function11a3720(const void* a_unused, Target11a3720* a_target, std::uint8_t a_value)
{
    if (a_unused != nullptr && a_target != nullptr) {
        a_target->flags08 |= 0x800u;
        a_target->value30 = a_value;
    }
}
