// Source exposure: binary-analysis (the pinned image listing).
// Code origin: adapted from the merged twin 0x117a110 (reconstruction/leaves/IndexedAccess.cpp), with the owner, the offsets and the callees of this function read from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x11381d0 Obj11381d0::Function11381d0
// CI hash: 0x11381d0 ?Function11381d0@Obj11381d0@@QEAAXHI@Z
// Adapted bodies: the compared body, from its twin 0x117a110 (reconstruction/leaves/IndexedAccess.cpp)
#include "Obj11381d0.h"

// Stores a_value in the selected word of unk10.
void Obj11381d0::Function11381d0(std::int32_t a_index, std::uint32_t a_value)
{
    unk10[a_index] = a_value;
}
