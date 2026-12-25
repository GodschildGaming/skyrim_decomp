// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xf7a0b0 Functionf7a0b0
// Adapted bodies: none
#include "FreeFunction_f7a0b0.h"

// Stores a_value into val60, val68, or val70 depending on a_slot (0, 1, or 2).
void Functionf7a0b0(OwnerF7a0b0* a_self, float a_value, std::uint16_t a_slot)
{
    switch (a_slot) {
    case 0:
        a_self->val60 = a_value;
        break;
    case 1:
        a_self->val68 = a_value;
        break;
    case 2:
        a_self->val70 = a_value;
        break;
    default:
        break;
    }
}
