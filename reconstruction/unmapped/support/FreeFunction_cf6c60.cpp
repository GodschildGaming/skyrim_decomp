// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xcf6c60 Functioncf6c60
// Adapted bodies: none.
#include "FreeFunction_cf6c60.h"

// Decrements value10 and calls Functioncf6c80 when the low 26 bits of value10 are non-zero.
// NOTE: original dereferences a_counter without a null check.
void Functioncf6c60(Counter_cf6c60* a_counter)
{
    if ((a_counter->value10 & 0x3ffffffu) != 0u) {
        --a_counter->value10;
        Functioncf6c80(a_counter);
    }
}
