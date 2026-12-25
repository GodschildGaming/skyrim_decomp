// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1199d10 Function1199d10
// Adapted bodies: none
#include "FreeFunction_1199d10.h"

// Clamps negative a_value to 0 and stores it in val288 when a_self is non-null.
void Function1199d10(Owner1199d10* a_self, std::int32_t a_value)
{
    if (a_self != nullptr) {
        a_self->val288 = (a_value < 0) ? 0 : a_value;
    }
}
