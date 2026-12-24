// Source exposure: binary-analysis (the pinned image listing).
// Code origin: adapted from the merged twin 0x1385d50 (reconstruction/unmapped/leaves/Unk1385d50_1385d50.cpp), with the owner, the offsets and the callees of this function read from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1395e0 Obj1395e0::Function1395e0
// CI hash: 0x1395e0 ?Function1395e0@Obj1395e0@@QEBA_NAEBV1@@Z
// Adapted bodies: the compared body, from its twin 0x1385d50 (reconstruction/unmapped/leaves/Unk1385d50_1385d50.cpp)
#include "Obj1395e0.h"

// Reports whether both objects hold the same value.
bool Obj1395e0::Function1395e0(const Obj1395e0& a_other) const
{
    return unk00 == a_other.unk00;
}
