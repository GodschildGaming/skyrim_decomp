// Source exposure: binary-analysis (the pinned image listing).
// Code origin: adapted from the merged unit for 0x1135fe0 (reconstruction/unmapped/support/Obj1135fe0.cpp); the mask and the result width from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1135f60 Obj1135f60::Function1135f60
// CI hash: 0x1135f60 ?Function1135f60@Obj1135f60@@QEBAIXZ
// Adapted bodies: the compared body, from 0x1135fe0 (reconstruction/unmapped/support/Obj1135fe0.cpp), with a mask added.
#include "Obj1135f60.h"

// Returns the field without its top bit.
std::uint32_t Obj1135f60::Function1135f60() const
{
    return unk18 & kLowBits;
}
