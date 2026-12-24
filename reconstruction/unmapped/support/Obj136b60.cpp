// Source exposure: binary-analysis (the pinned image listing).
// Code origin: adapted from the merged twin 0x136a10 (reconstruction/unmapped/support/Obj136a10.cpp), with the owner, the offsets and the callees of this function read from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x136b60 Obj136b60::Function136b60
// CI hash: 0x136b60 ?Function136b60@Obj136b60@@QEBA_JAEBV1@@Z
// Adapted bodies: the compared body, from its twin 0x136a10 (reconstruction/unmapped/support/Obj136a10.cpp)
#include "Obj136b60.h"

// Returns the number of elements from this position to a_last.
std::ptrdiff_t Obj136b60::Function136b60(const Obj136b60& a_last) const
{
    return a_last.unk00 - unk00;
}
