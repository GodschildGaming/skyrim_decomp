// Source exposure: binary-analysis (the pinned image listing).
// Code origin: adapted from its twin 0x15f15a0 (reconstruction/unmapped/support/Obj15f15a0.cpp, same change); the field from this function's own listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1609330 Obj1609330::Function1609330
// CI hash: 0x1609330 ?Function1609330@Obj1609330@@QEAAXI@Z
// Adapted bodies: the compared body, from its twin 0x15f15a0 (reconstruction/unmapped/support/Obj15f15a0.cpp).
#include "Obj1609330.h"

// Stores the value if it differs from the present one.
void Obj1609330::Function1609330(std::uint32_t a_value)
{
    if (unk90 != a_value) {
        unk90 = a_value;
    }
}
