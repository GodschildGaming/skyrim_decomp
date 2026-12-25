// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x52d240 Function52d240
// Adapted bodies: none.
#include "FreeFunction_52d240.h"

// Returns value_a8 when non-null, otherwise delegates to Function1a2610(gDefault_52d240).
void* Function52d240(const Holder_52d240* a_holder)
{
    void* value = a_holder->value_a8;
    if (value != nullptr) {
        return value;
    }
    return Function1a2610(gDefault_52d240);
}
