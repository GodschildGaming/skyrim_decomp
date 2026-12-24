// Source exposure: binary-analysis (the pinned image listing).
// Code origin: written after the merged unit of 0xab03f0 (unmapped/support/Objab03f0); the offset of the array differs.
// SPDX-License-Identifier: CC0-1.0
// 0xb78940 Objb78940::Functionb78940
// CI hash: 0xb78940 ?Functionb78940@Objb78940@@QEAAPEAUElementb78940@@H@Z
// Adapted bodies: the compared body, from its twin 0xab03f0 (unmapped/support/Objab03f0.cpp).
#include "Objb78940.h"

// Returns the address of the element at the index, without a range check.
Elementb78940* Objb78940::Functionb78940(std::int32_t a_index)
{
    return data + a_index;
}
