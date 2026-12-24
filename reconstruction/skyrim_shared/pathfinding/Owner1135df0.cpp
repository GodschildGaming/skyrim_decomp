// Source exposure: binary-analysis (the pinned image listing).
// Code origin: adapted from the merged twin unmapped/leaves/ThunkLeaf4a1270.cpp (0x4a1270); offsets, callees and constants are from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1135df0 Element1135e50*Owner1135df0::GetElement
// CI hash: 0x1135df0 ?GetElement@Owner1135df0@@QEAAPEAUElement1135e50@@H@Z
// Adapted bodies: the compared body, from its twin 0x4a1270 (reconstruction/unmapped/leaves/ThunkLeaf4a1270.cpp).
#include "Owner1135df0.h"

// Returns the address of the element at a_index.
Element1135e50*Owner1135df0::GetElement(std::int32_t a_index)
{
    return elements.Function1135e50(a_index);
}
