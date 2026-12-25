// Source exposure: mixed (community headers and repository declarations through the included headers; the pinned image listing).
// Code origin: the search adapts FindInsertIndex of reconstruction/gamebryo/nimain/BSBoneLODExtraData_fffbf0.h (no sibling source); the rest is written from the pinned image listing; the array declarations come from the included header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// a_element: GUESS(low); parameter names
// Function_82a460, Element_82a460, unk00, Key_82a460, Compare_82a460, a_array, a_key, a_compare, a_found, kNotFound_82a460: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSTArray.h"

// An element of the array; only its size is known.
struct Element_82a460
{
    std::uint8_t unk00[0x10];  // 00
};
static_assert(sizeof(Element_82a460) == 0x10, "element size");

// What the search looks for; only its address is passed on.
struct Key_82a460;

// Orders a key against an element: positive when the key belongs after it.
using Compare_82a460 = int (*)(const Key_82a460& a_key, const Element_82a460& a_element);

// The value of the index while nothing matches.
constexpr std::uint32_t kNotFound_82a460 = 0xFFFFFFFF;

// Binary search: the index of a match, else the index where the key belongs.
std::uint32_t Function_82a460(BSScrapArray<Element_82a460>& a_array, const Key_82a460& a_key, const Compare_82a460& a_compare, bool& a_found);
