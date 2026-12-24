// Source exposure: binary-analysis (the pinned image listing).
// Code origin: adapted from the merged twin unmapped/leaves/ThunkLeaf4a1270.cpp (0x4a1270); offsets, callees and constants are from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x109ceb0 NiObjectData_109ceb0::SetName
// CI hash: 0x109ceb0 ?SetName@NiObjectData_109ceb0@@QEAAXPEBUBSFixedString@@@Z
// Adapted bodies: the compared body, from its twin 0x4a1270 (reconstruction/unmapped/leaves/ThunkLeaf4a1270.cpp).
#include "NiObjectData_109ceb0.h"

// Replaces the name with the string a_name points to.
void NiObjectData_109ceb0::SetName(const BSFixedString* a_name)
{
    name.Copy(a_name);
}
