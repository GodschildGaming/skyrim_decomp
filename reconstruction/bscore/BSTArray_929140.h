// Source exposure: mixed (community declarations and CrashLogger PDB names through the merged Script_3463b0.h; the pinned image listing; 2013 map names).
// Code origin: adapted from the merged twin bsscript/Script_3463b0.cpp, whose header holds the array template; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSTArray, BSTArray::End, BSTArrayIterator, BSTArrayHeapAllocator: SYMBOLS(tesv-2013-map); declared in the included headers
// Element929140, unk00, unk08, unk10, unk18, unk20, unk28: GUESS(low) STANDIN; an element of a crafting menu array by its neighbours, only the size is known
#pragma once

#include <cstdint>

#include "../bsscript/Script_3463b0.h"

struct Element929140
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
};
static_assert(sizeof(Element929140) == 0x30, "Element929140 size");
static_assert(sizeof(BSTArray<Element929140, BSTArrayHeapAllocator>) == 0x18, "array size");
