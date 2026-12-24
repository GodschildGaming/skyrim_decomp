// Source exposure: binary-analysis (the pinned image listing).
// Code origin: adapted from the merged twin 0xeaea00 (reconstruction/bsshader/Ownereaea00.cpp), with the owner, the offsets and the callees of this function read from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x447370 Obj447370::Obj447370
// CI hash: 0x447370 ??0Obj447370@@QEAA@PEAX@Z
// Adapted bodies: the compared body, from its twin 0xeaea00 (reconstruction/bsshader/Ownereaea00.cpp)
#include "Obj447370.h"

// Stores the pointer and starts with the flag clear.
Obj447370::Obj447370(void* a_value) :
    unk00(a_value),
    unk08(false)
{
}
