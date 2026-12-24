// Source exposure: binary-analysis (the pinned image listing).
// Code origin: adapted from the merged twin 0x1385d50 (reconstruction/unmapped/leaves/Unk1385d50_1385d50.cpp), with the owner, the offsets and the callees of this function read from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x15d0e80 Obj15d0e80::Function15d0e80
// CI hash: 0x15d0e80 ?Function15d0e80@Obj15d0e80@@QEBA_NAEBV1@@Z
// Adapted bodies: the compared body, from its twin 0x1385d50 (reconstruction/unmapped/leaves/Unk1385d50_1385d50.cpp)
#include "Obj15d0e80.h"

// Reports whether unk50 is the same in both objects.
bool Obj15d0e80::Function15d0e80(const Obj15d0e80& a_other) const
{
    return unk50 == a_other.unk50;
}
