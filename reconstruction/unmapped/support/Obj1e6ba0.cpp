// Source exposure: binary-analysis (the pinned image listing).
// Code origin: written after the merged unit of 0x6e8420 (unmapped/leaves/Unk6e8420_6e8420); the class, the offset of the member and the mask differ.
// SPDX-License-Identifier: CC0-1.0
// 0x1e6ba0 Obj1e6ba0::Function1e6ba0
// CI hash: 0x1e6ba0 ?Function1e6ba0@Obj1e6ba0@@QEBAIXZ
// Adapted bodies: the compared body, from its twin 0x6e8420 (unmapped/leaves/Unk6e8420_6e8420.cpp).
#include "Obj1e6ba0.h"

// Returns the low 24 bits of the value at 14.
std::uint32_t Obj1e6ba0::Function1e6ba0() const
{
    return unk14 & kMask;
}
