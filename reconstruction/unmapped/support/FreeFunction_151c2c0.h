// Source exposure: mixed (sibling game-code names and body, fo4-private through the merged BSTArray_3aa130.h; community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the array comes from the merged header of 0x3aa130, the append follows its Add
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: the append at the end of Function151c2c0 has the steps of BSTArray::Add in the merged BSTArray_3aa130.h
// NiColor, red, green, blue: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); guess: three floats that are compared one by one
// Function151c2c0, ColorTable, FindIndex, functor, a_table, g_colors33d49e8, kNotFound, a_color, a_rhs: GUESS(low)
#pragma once

#include "../../bscore/BSTArray_3aa130.h"

struct NiColor
{
    bool operator==(const NiColor& a_rhs) const { return red == a_rhs.red && green == a_rhs.green && blue == a_rhs.blue; }

    float red;    // 00
    float green;  // 04
    float blue;   // 08
};
static_assert(sizeof(NiColor) == 0xC, "NiColor size");

extern BSTArray<NiColor, BSTArrayHeapAllocator> g_colors33d49e8;  // 0x33d49e8

// Returns the index of a_color in the global table and appends it when it is new.
std::uint32_t Function151c2c0(const NiColor& a_color);  // compared: 0x151c2c0
