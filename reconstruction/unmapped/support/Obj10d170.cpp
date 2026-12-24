// Source exposure: binary-analysis (the pinned image listing).
// Code origin: adapted from the merged twin 0x10eec0 (reconstruction/unmapped/support/Obj10eec0.cpp), with the owner, the offsets and the callees of this function read from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x10d170 Obj10d170::Function10d170
// CI hash: 0x10d170 ?Function10d170@Obj10d170@@QEBA_KXZ
// Adapted bodies: the compared body, from its twin 0x10eec0 (reconstruction/unmapped/support/Obj10eec0.cpp)
#include "Obj10d170.h"

// Returns how many two-byte elements the address space could hold.
std::size_t Obj10d170::Function10d170() const
{
    return static_cast<std::size_t>(-1) / sizeof(wchar_t);
}
