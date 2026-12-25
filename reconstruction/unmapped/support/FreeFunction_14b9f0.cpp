// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x14b9f0 Function14b9f0
// Adapted bodies: none
#include "FreeFunction_14b9f0.h"

// Decrements val188 when it is less than or equal to zero.
void Function14b9f0(Owner14b9f0* a_self)
{
    if (a_self->val188 <= 0) {
        --a_self->val188;
    }
}
