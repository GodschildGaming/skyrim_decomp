// Source exposure: binary-analysis (the pinned image listing).
// Code origin: adapted from the merged twin unmapped/leaves/ThunkLeaf4a1270.cpp (0x4a1270); offsets, callees and constants are from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xff13c0 BSFurnitureMarkerNode_ff13c0::AddMarker
// CI hash: 0xff13c0 ?AddMarker@BSFurnitureMarkerNode_ff13c0@@QEAAIAEBUFurnitureMarkerEntry@@@Z
// Adapted bodies: the compared body, from its twin 0x4a1270 (reconstruction/unmapped/leaves/ThunkLeaf4a1270.cpp).
#include "BSFurnitureMarkerNode_ff13c0.h"

// Appends a copy of a_marker and returns its index, or all ones when the array is full.
std::uint32_t BSFurnitureMarkerNode_ff13c0::AddMarker(const FurnitureMarkerEntry& a_marker)
{
    return markers.Append(a_marker);
}
