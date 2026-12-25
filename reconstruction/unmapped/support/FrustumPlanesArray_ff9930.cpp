// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies: FrustumPlanesArray_ff9930::ConstructDefaultItems.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xff9930 FrustumPlanesArray_ff9930::ConstructDefaultItems
// CI hash: 0xff9930 ?ConstructDefaultItems@FrustumPlanesArray_ff9930@@QEAAXII@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141cf0000_3_o2.cpp:51
// Adapted bodies: FrustumPlanesArray_ff9930::ConstructDefaultItems.
#include "FrustumPlanesArray_ff9930.h"

// Constructs the items one after the other.
void FrustumPlanesArray_ff9930::ConstructDefaultItems(std::uint32_t a_start, std::uint32_t a_count)
{
    FrustumPlanes_ff9930* next = data + a_start;
    for (std::uint32_t i = 0; i < a_count; ++i, ++next) {
        new (next) FrustumPlanes_ff9930;
    }
}
