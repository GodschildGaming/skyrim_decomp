// Source exposure: binary-analysis (the pinned image listing).
// Code origin: adapted from its twin 0x15f15a0 (reconstruction/unmapped/support/Obj15f15a0.cpp, same change); the field from this function's own listing, the class layout from a neighbouring function named in the header.
// SPDX-License-Identifier: CC0-1.0
// 0x16092b0 Obj16092b0::Function16092b0
// CI hash: 0x16092b0 ?Function16092b0@Obj16092b0@@QEAAXI@Z
// Adapted bodies: the compared body, from its twin 0x15f15a0 (reconstruction/unmapped/support/Obj15f15a0.cpp).
#include "Obj16092b0.h"

// Stores the value if it differs from the present one.
void Obj16092b0::Function16092b0(std::uint32_t a_value)
{
    if (unk98 != a_value) {
        unk98 = a_value;
    }
}
