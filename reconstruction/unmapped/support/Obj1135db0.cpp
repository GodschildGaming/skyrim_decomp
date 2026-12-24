// Source exposure: binary-analysis (the pinned image listing).
// Code origin: adapted from the merged twin 0x1178f90 (reconstruction/leaves/IndexedAccess.cpp), with the owner, the offsets and the callees of this function read from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1135db0 Obj1135db0::Function1135db0
// CI hash: 0x1135db0 ?Function1135db0@Obj1135db0@@QEBAIH@Z
// Adapted bodies: the compared body, from its twin 0x1178f90 (reconstruction/leaves/IndexedAccess.cpp)
#include "Obj1135db0.h"

// Returns the selected word of unk10.
std::uint32_t Obj1135db0::Function1135db0(std::int32_t a_index) const
{
    return unk10[a_index];
}
