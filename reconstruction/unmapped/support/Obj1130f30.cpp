// Source exposure: binary-analysis (the pinned image listing).
// Code origin: written after the merged unit of 0x115e470 (bshavok/hkVertexFormat_115e470); the class and the offset of the member differ, and none of its names are used.
// SPDX-License-Identifier: CC0-1.0
// 0x1130f30 Obj1130f30::Obj1130f30
// CI hash: 0x1130f30 ??0Obj1130f30@@QEAA@XZ
// Adapted bodies: the compared body, from its twin 0x115e470 (bshavok/hkVertexFormat_115e470.cpp).
#include "Obj1130f30.h"

// Clears the value at 18; the bytes before it stay as they are.
Obj1130f30::Obj1130f30()
{
    unk18 = 0;
}
