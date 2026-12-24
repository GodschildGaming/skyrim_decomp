// Source exposure: binary-analysis (the pinned image listing).
// Code origin: written after the merged unit of 0x6e8420 (unmapped/leaves/Unk6e8420_6e8420); the class, the offset of the member and the mask differ.
// SPDX-License-Identifier: CC0-1.0
// 0x126710 Obj126710::Function126710
// CI hash: 0x126710 ?Function126710@Obj126710@@QEBAIXZ
// Adapted bodies: the compared body, from its twin 0x6e8420 (unmapped/leaves/Unk6e8420_6e8420.cpp).
#include "Obj126710.h"

// Returns the lowest bit of the value at 10.
std::uint32_t Obj126710::Function126710() const
{
    return unk10 & kMask;
}
