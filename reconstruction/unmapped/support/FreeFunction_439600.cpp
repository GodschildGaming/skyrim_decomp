// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x439600 Function439600
// Adapted bodies: none
#include "FreeFunction_439600.h"

// Copies *a_data to +0x128, sets bit 3 in flags160, and mirrors the copy to +0x48.
void Function439600(Owner_439600* a_owner, const Data_439600* a_data)
{
    a_owner->data128 = *a_data;
    a_owner->flags160 |= 8u;
    a_owner->data48 = a_owner->data128;
}
