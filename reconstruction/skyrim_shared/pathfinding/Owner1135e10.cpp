// Source exposure: binary-analysis (the pinned image listing).
// Code origin: adapted from the merged twin unmapped/leaves/ThunkLeaf4a1270.cpp (0x4a1270); offsets, callees and constants are from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1135e10 Element1135e90*Owner1135e10::GetElement
// CI hash: 0x1135e10 ?GetElement@Owner1135e10@@QEAAPEAUElement1135e90@@H@Z
// Adapted bodies: the compared body, from its twin 0x4a1270 (reconstruction/unmapped/leaves/ThunkLeaf4a1270.cpp).
#include "Owner1135e10.h"

// Returns the address of the element at a_index.
Element1135e90*Owner1135e10::GetElement(std::int32_t a_index)
{
    return elements.Function1135e90(a_index);
}
