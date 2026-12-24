// Source exposure: binary-analysis (the pinned image listing).
// Code origin: written after the merged unit of 0x6e8420 (unmapped/leaves/Unk6e8420_6e8420); the class, the offset of the member and the mask differ.
// SPDX-License-Identifier: CC0-1.0
// 0x11360f0 Obj11360f0::Function11360f0
// CI hash: 0x11360f0 ?Function11360f0@Obj11360f0@@QEBAIXZ
// Adapted bodies: the compared body, from its twin 0x6e8420 (unmapped/leaves/Unk6e8420_6e8420.cpp).
#include "Obj11360f0.h"

// Returns the highest bit of the value at 18, in place.
std::uint32_t Obj11360f0::Function11360f0() const
{
    return unk18 & kMask;
}
