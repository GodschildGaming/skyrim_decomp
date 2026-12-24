// Source exposure: binary-analysis (the pinned image listing).
// Code origin: adapted from the merged twin 0xcd6b70 (reconstruction/bsaudio/BSNullImplGameSound_cd6ae0.cpp), with the owner, the offsets and the callees of this function read from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x11a1c0 Obj11a1c0::Function11a1c0
// CI hash: 0x11a1c0 ?Function11a1c0@Obj11a1c0@@QEAAXMM@Z
// Adapted bodies: the compared body, from its twin 0xcd6b70 (reconstruction/bsaudio/BSNullImplGameSound_cd6ae0.cpp)
#include "Obj11a1c0.h"

// Sets both numbers.
void Obj11a1c0::Function11a1c0(float a_first, float a_second)
{
    unk00 = a_first;
    unk04 = a_second;
}
