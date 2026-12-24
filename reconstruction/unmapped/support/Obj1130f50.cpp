// Source exposure: binary-analysis (the pinned image listing).
// Code origin: written after the merged unit of 0x115e470 (bshavok/hkVertexFormat_115e470); the class and the offset of the member differ, and none of its names are used.
// SPDX-License-Identifier: CC0-1.0
// 0x1130f50 Obj1130f50::Obj1130f50
// CI hash: 0x1130f50 ??0Obj1130f50@@QEAA@XZ
// Adapted bodies: the compared body, from its twin 0x115e470 (bshavok/hkVertexFormat_115e470.cpp).
#include "Obj1130f50.h"

// Clears the value at 28; the bytes before it stay as they are.
Obj1130f50::Obj1130f50()
{
    unk28 = 0;
}
