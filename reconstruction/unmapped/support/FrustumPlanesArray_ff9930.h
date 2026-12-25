// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// FrustumPlanesArray_ff9930::ConstructDefaultItems, FrustumPlanesArray_ff9930, FrustumPlanes_ff9930: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp; where the sibling only has an address, the name is chosen here
// planes, activePlanes, baseActivePlanes, data, a_start, a_count: GUESS(low); default-constructs a run of frustum plane sets
#pragma once

#include <cstdint>
#include <new>

#include "unmapped/support/Objectef7430.h"

// Six planes of a view volume and which of them are in use.
struct FrustumPlanes_ff9930
{
    FrustumPlanes_ff9930() : activePlanes(63), baseActivePlanes(63) {}

    Objectef7430  planes[6];         // 00
    std::uint32_t activePlanes;      // 60
    std::uint32_t baseActivePlanes;  // 64
    std::uint32_t unk68;             // 68
    std::uint32_t unk6C;             // 6C
};
static_assert(sizeof(FrustumPlanes_ff9930) == 0x70, "FrustumPlanes_ff9930 size");

// Partial view of FrustumPlanesArray_ff9930: the storage pointer.
struct FrustumPlanesArray_ff9930
{
    void ConstructDefaultItems(std::uint32_t a_start, std::uint32_t a_count);

    FrustumPlanes_ff9930* data;  // 00
};
