// Source exposure: mixed (sibling game-code names and body, through reconstruction/bscore/BSTArray_3aa130.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the append step it calls is adapted from the sibling BSTArray::Add body, through reconstruction/bscore/BSTArray_3aa130.h; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Obj806840, Function806840, unk00, items, Item806840, a_item: STANDIN GUESS(low)
// BSTArray::Add: SIBLING(fo4-private@1b765c70, author-permission); the body stands in reconstruction/bscore/BSTArray_3aa130.h
// Sibling source: fo4-private@1b765c70 src/BSCore/BSTArray.h:332
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSTArray_3aa130.h"

struct Item806840;

class Obj806840
{
public:
    void Function806840(Item806840* a_item);  // compared: 0x806840

    std::uint8_t                                   unk00[0x8];  // 00
    BSTArray<Item806840*, BSTArrayHeapAllocator> items;       // 08
};
static_assert(offsetof(Obj806840, items) == 0x8, "Obj806840::items offset");
