// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xdd4890 Functiondd4890
// Adapted bodies: none.
#include "FreeFunction_dd4890.h"

// Invokes virtual slot 0x338 on holder18->target08 when target08 is non-null.
// NOTE: original dereferences a_owner and holder18 without null checks before checking target08.
void Functiondd4890(const Owner_dd4890* a_owner)
{
    Target_dd4890* const target = a_owner->holder18->target08;
    if (target != nullptr) {
        target->vtable00[0x338 / sizeof(void*)] (target);
    }
}
