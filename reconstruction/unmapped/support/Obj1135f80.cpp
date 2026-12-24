// Source exposure: binary-analysis (the pinned image listing).
// Code origin: adapted from its twin 0x1135f60 (reconstruction/unmapped/support/Obj1135f60.cpp, same change); the offset from this function's own listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1135f80 Obj1135f80::Function1135f80
// CI hash: 0x1135f80 ?Function1135f80@Obj1135f80@@QEBAIXZ
// Adapted bodies: the compared body, from its twin 0x1135f60 (reconstruction/unmapped/support/Obj1135f60.cpp).
#include "Obj1135f80.h"

// Returns the field without its top bit.
std::uint32_t Obj1135f80::Function1135f80() const
{
    return unk28 & kLowBits;
}
