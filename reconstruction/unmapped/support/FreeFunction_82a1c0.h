// Source exposure: mixed (community headers and repository declarations through the included headers; the pinned image listing).
// Code origin: the append adapts BSScrapArray::Append of reconstruction/skyrim_shared/refs/TESObjectREFR_71a570.h (no sibling source); the rest is written from the pinned image listing; the scrap array declarations come from the included header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Function_82a1c0, Element_82a1c0, unk00, unk04, unk08, unk0C, a_array, a_first, a_second, a_third: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../skyrim_shared/refs/TESObjectREFR_71a570.h"

// An element of the array: a word and three floats.
struct Element_82a1c0
{
    // Stores the second value twice.
    Element_82a1c0(std::uint32_t a_first, float a_second, float a_third) :
        unk00(a_first),
        unk04(a_second),
        unk08(a_second),
        unk0C(a_third)
    {
    }

    std::uint32_t unk00;  // 00
    float unk04;          // 04
    float unk08;          // 08
    float unk0C;          // 0C
};
static_assert(sizeof(Element_82a1c0) == 0x10, "element size");

// Appends one element built from the three values; returns its index, or 0xFFFFFFFF when there is no room.
std::uint32_t Function_82a1c0(BSScrapArray<Element_82a1c0>& a_array, std::uint32_t a_first, float a_second, float a_third);
