// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x11b43f0 Function11b43f0
// Adapted bodies: none
#include "FreeFunction_11b43f0.h"

// Calls Helper11b2690 with a_self->val44 + 1 when a_self->val44 is less than 5.
// NOTE: dereferences a_self without a null check.
void Function11b43f0(const Owner11b43f0* a_self)
{
    const std::int32_t val = a_self->val44;
    if (val < 5) {
        Helper11b2690(a_self, val + 1);
    }
}
