// Source exposure: binary-analysis (the pinned image listing).
// Code origin: written after the merged unit of 0x6e8420 (unmapped/leaves/Unk6e8420_6e8420); the class, the offset of the member and the mask differ.
// SPDX-License-Identifier: CC0-1.0
// 0x1136110 Obj1136110::Function1136110
// CI hash: 0x1136110 ?Function1136110@Obj1136110@@QEBAIXZ
// Adapted bodies: the compared body, from its twin 0x6e8420 (unmapped/leaves/Unk6e8420_6e8420.cpp).
#include "Obj1136110.h"

// Returns the highest bit of the value at 28, in place.
std::uint32_t Obj1136110::Function1136110() const
{
    return unk28 & kMask;
}
