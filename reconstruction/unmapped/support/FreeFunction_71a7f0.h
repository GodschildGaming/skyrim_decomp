// Source exposure: mixed (community headers; Fallout 4 sibling game-code names and body through the included array header; the pinned image listing).
// Code origin: the append adapts BSTArray::Add of the included header, which has a sibling source; the rest is written from the pinned image listing; the array declarations come from reconstruction/skyrim/controls/MessageHandler_fdca20.h, which credits its own sibling source.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Function_71a7f0, Element_71a7f0, point, unk0C, unk18, unk1C, unk20, a_array, a_point, a_first, a_second, a_third: GUESS(low)
// AddUninitialized, QBuffer, QAllocSize: SIBLING(fo4-private@1b765c70, author-permission); through reconstruction/skyrim/controls/MessageHandler_fdca20.h
// Sibling source: fo4-private@1b765c70 src/BSCore/BSTArray.h:332
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../gamebryo/nimain/BSOcclusionBox_fe5e90.h"
#include "../../skyrim/controls/MessageHandler_fdca20.h"

// An element of the array: a point, a second point that starts at zero, two numbers and a word.
struct Element_71a7f0
{
    // Stores the given values; the second point starts at zero.
    Element_71a7f0(const NiPoint3& a_point, float a_first, float a_second, std::uint32_t a_third) :
        point(a_point),
        unk18(a_first),
        unk1C(a_second),
        unk20(a_third)
    {
    }

    NiPoint3 point;      // 00
    NiPoint3 unk0C;      // 0C
    float unk18;         // 18
    float unk1C;         // 1C
    std::uint32_t unk20; // 20
};
static_assert(sizeof(Element_71a7f0) == 0x24, "element size");

// Appends one element built from the values; returns its index, or kNotFound when there is no room.
std::uint32_t Function_71a7f0(BSTArray<Element_71a7f0, BSTArrayHeapAllocator>& a_array, const NiPoint3& a_point,
    float a_first, float a_second, std::uint32_t a_third);
