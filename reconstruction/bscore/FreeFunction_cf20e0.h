// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: written from the pinned image listing; the body follows the merged unmapped/support/FreeFunction_18daa0.cpp
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSTArray: from the merged bscore/BSTArray.h, labelled there
// Functioncf20e0, a_array, a_key, a_compare, a_found: GUESS(low)
// Keycf20e0, Elementcf20e0, unk00: STANDIN GUESS(low); only the element size is known
#pragma once

#include <cstdint>

#include "BSTArray.h"

struct Keycf20e0;

// One element of the sorted array.
struct Elementcf20e0
{
    std::uint64_t unk00[3];  // 00
};
static_assert(sizeof(Elementcf20e0) == 0x18, "Elementcf20e0 size");

// Finds the key in a sorted array: returns its index, or where it would go, and reports which.
std::uint32_t Functioncf20e0(const BSTArray<Elementcf20e0>& a_array, const Keycf20e0& a_key, int (*const& a_compare)(const Keycf20e0&, const Elementcf20e0&), bool& a_found);
