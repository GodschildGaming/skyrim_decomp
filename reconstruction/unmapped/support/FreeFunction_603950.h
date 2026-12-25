// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Function603950: GUESS(low)
// Element603950, Element603950::Element603950, Element603950::unk00, Element603950::unk0C, a_array, a_start, a_count, gZeroPoint331c458: GUESS(low) STANDIN; two points that start at zero
#pragma once

#include <cstdint>
#include <new>

#include "../../bscore/IOManager.h"
#include "../../gamebryo/nimain/BSFadeNode_1533ef0.h"

extern const NiPoint3 gZeroPoint331c458;  // 0x331c458

// An array element made of two points.
struct Element603950
{
    // Starts both points at the zero point.
    Element603950() : unk00(gZeroPoint331c458), unk0C(gZeroPoint331c458) {}

    NiPoint3 unk00;  // 00
    NiPoint3 unk0C;  // 0C
};
static_assert(sizeof(Element603950) == 0x18, "Element603950 size");

// Constructs a run of elements in the array's block.
void Function603950(BSTArray& a_array, std::uint32_t a_start, std::uint32_t a_count);  // compared: 0x603950
