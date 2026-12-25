// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xf5d320 Functionf5d320
// Adapted bodies: none.
#include "FreeFunction_f5d320.h"

// Invokes virtual slot 0xd0 on a_holder->target00 when target00 is non-null.
// NOTE: original function does not check a_holder for null.
void Functionf5d320(const Holder_f5d320* a_holder)
{
    Target_f5d320* const target = a_holder->target00;
    if (target != nullptr) {
        target->vtable00[0xd0 / sizeof(void*)](target);
    }
}
