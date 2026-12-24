// Source exposure: binary-analysis (the pinned image listing).
// Code origin: adapted from the merged twin 0x1306d0 (reconstruction/unmapped/support/Obj1306d0.cpp), with the owner, the offsets and the callees of this function read from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x130b50 Obj130b50::Function130b50
// CI hash: 0x130b50 ?Function130b50@Obj130b50@@QEBA_JAEBV1@@Z
// Adapted bodies: the compared body, from its twin 0x1306d0 (reconstruction/unmapped/support/Obj1306d0.cpp)
#include "Obj130b50.h"

// Returns the number of elements from this position to a_last.
std::ptrdiff_t Obj130b50::Function130b50(const Obj130b50& a_last) const
{
    return a_last.unk00 - unk00;
}
