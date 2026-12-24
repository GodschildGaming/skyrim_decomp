// Source exposure: binary-analysis (the pinned image listing).
// Code origin: adapted from its twin 0x15f15a0 (reconstruction/unmapped/support/Obj15f15a0.cpp, same change); the field from this function's own listing.
// SPDX-License-Identifier: CC0-1.0
// 0x15f21f0 Obj15f21f0::Function15f21f0
// CI hash: 0x15f21f0 ?Function15f21f0@Obj15f21f0@@QEAAXI@Z
// Adapted bodies: the compared body, from its twin 0x15f15a0 (reconstruction/unmapped/support/Obj15f15a0.cpp).
#include "Obj15f21f0.h"

// Stores the value if it differs from the present one.
void Obj15f21f0::Function15f21f0(std::uint32_t a_value)
{
    if (unk94 != a_value) {
        unk94 = a_value;
    }
}
