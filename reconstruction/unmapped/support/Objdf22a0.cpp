// Source exposure: binary-analysis (the pinned image listing).
// Code origin: adapted from the matched twin 0x728e50 (reconstruction/leaves/NullSafeFieldSet.cpp); offsets and types from this function's own listing.
// SPDX-License-Identifier: CC0-1.0
// 0xdf22a0 Objdf22a0::Functiondf22a0
// CI hash: 0xdf22a0 ?Functiondf22a0@Objdf22a0@@QEAAX_K@Z
// Adapted bodies: the compared body, from its twin 0x728e50 (reconstruction/leaves/NullSafeFieldSet.cpp).
#include "Objdf22a0.h"

// Stores the value in the target, if there is one.
void Objdf22a0::Functiondf22a0(std::uint64_t a_value)
{
    if (target) {
        target->unk678 = a_value;
    }
}
