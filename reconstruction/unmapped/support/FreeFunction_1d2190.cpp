// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1d2190 Function1d2190
// Adapted bodies: none
#include "FreeFunction_1d2190.h"

// Sets or clears bit a_bit in bits08 according to a_set.
void Function1d2190(Owner1d2190* a_self, std::uint32_t a_bit, bool a_set)
{
    const std::uint32_t mask = 1u << a_bit;
    if (a_set) {
        a_self->bits08 |= mask;
    } else {
        a_self->bits08 &= ~mask;
    }
}
