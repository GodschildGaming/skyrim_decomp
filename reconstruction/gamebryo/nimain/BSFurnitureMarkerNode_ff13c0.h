// Source exposure: binary-analysis (the pinned image listing).
// Code origin: adapted from the merged twin unmapped/leaves/ThunkLeaf4a1270.cpp (0x4a1270); offsets, callees and constants are from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// MarkerArray, FurnitureMarkerEntry, Append: GUESS(low); declared in MarkerArray_ff1590.h
// BSFurnitureMarkerNode_ff13c0, AddMarker, a_marker, unk00, markers: GUESS(low) STANDIN; a partial view of the owner
// Adapted bodies: the compared body, from its twin 0x4a1270 (reconstruction/unmapped/leaves/ThunkLeaf4a1270.cpp).
#pragma once

#include <cstddef>
#include <cstdint>

#include "MarkerArray_ff1590.h"

// A view of BSFurnitureMarkerNode up to its marker array; the merged class declares only the pointer to the entries.
class BSFurnitureMarkerNode_ff13c0
{
public:
    std::uint32_t AddMarker(const FurnitureMarkerEntry& a_marker);  // compared: 0xff13c0

    std::uint8_t unk00[0x18];  // 00
    MarkerArray markers;  // 18
};
static_assert(offsetof(BSFurnitureMarkerNode_ff13c0, markers) == 0x18, "BSFurnitureMarkerNode_ff13c0::markers offset");
