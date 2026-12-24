// Source exposure: binary-analysis (the pinned image listing).
// Code origin: adapted from the merged twin 0xed3d40 (reconstruction/unmapped/leaves/Unked3d40_ed3d40.cpp), with the owner, the offsets and the callees of this function read from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1138b70 Obj1138b70::Obj1138b70
// CI hash: 0x1138b70 ??0Obj1138b70@@QEAA@II@Z
// Adapted bodies: the compared body, from its twin 0xed3d40 (reconstruction/unmapped/leaves/Unked3d40_ed3d40.cpp)
#include "Obj1138b70.h"

// Stores both words.
Obj1138b70::Obj1138b70(std::uint32_t a_first, std::uint32_t a_second) :
    unk00(a_first),
    unk04(a_second)
{
}
