// Source exposure: mixed (the pinned image listing; through the included headers: sibling game-code names and bodies, 2013 map names, type information of the image, CrashLogger PDB names and layouts, community headers).
// Code origin: original; the element is written from the pinned image listing, the array comes from the included header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Element10de180, unk00, unk10: GUESS(low) STANDIN; see the comment at the struct
#pragma once

#include "BSTArray_ce0a20.h"
#include "../bshavok/hkpAllCdPointCollector_3ffbe0.h"

#include <cstddef>

#include <cstdint>

// guess: one contact that a character's point collector keeps. The elements of the array at 228 of bhkCharacterPointCollector have this size and
// these members: its AddCdPoint at 0x10dd570 appends them, and the functions of that class stand just before the compared one. The compared
// function itself uses only the size, and no caller of it is known.
struct Element10de180
{
    std::uint32_t         unk00;  // 00, 0 in a new element, and 2 instead of 1 when the same body is met again
    hkpRootCdPoint_3ffbe0 unk10;  // 10
};
static_assert(offsetof(Element10de180, unk10) == 0x10, "Element10de180::unk10 offset");
static_assert(sizeof(Element10de180) == 0x50, "the step between two elements");
