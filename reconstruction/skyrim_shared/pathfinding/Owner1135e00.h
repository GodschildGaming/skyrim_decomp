// Source exposure: binary-analysis (the pinned image listing).
// Code origin: adapted from the merged twin unmapped/leaves/ThunkLeaf4a1270.cpp (0x4a1270); offsets, callees and constants are from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Unlock1135e70, Element1135e70, Function1135e70: GUESS(low); declared in Unlock1135e70.h
// Owner1135e00, GetElement, a_index, unk00, elements: GUESS(low) STANDIN; a partial view of the owner
// Adapted bodies: the compared body, from its twin 0x4a1270 (reconstruction/unmapped/leaves/ThunkLeaf4a1270.cpp).
#pragma once

#include <cstddef>
#include <cstdint>

#include "Unlock1135e70.h"

// The owner is not identified; it keeps the element array at 0x20.
class Owner1135e00
{
public:
    Element1135e70*GetElement(std::uint16_t a_index);  // compared: 0x1135e00

    std::uint8_t unk00[0x20];  // 00
    Unlock1135e70 elements;  // 20
};
static_assert(offsetof(Owner1135e00, elements) == 0x20, "Owner1135e00::elements offset");
